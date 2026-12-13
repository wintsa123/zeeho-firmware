// 功能：根据 MCU 升级状态发送请求或数据包，处理等待应答、分段传输结束及发送失败。
// 名称：FUN_00f31378
// 地址：0xf31378
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f31378(int param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 local_520 [256];
  undefined1 auStack_420 [1024];

  iVar6 = 0;
  *(undefined1 *)(param_1 + 0xeed) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 4);
  piVar5 = *(int **)(param_1 + 0x30);
  iVar7 = 0;
  do {
    if (iVar7 == iVar2) {
      return iVar6;
    }
    do {
      switch(*(undefined4 *)(param_1 + 8)) {
      case 0:
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_UPGRADE_REQUEST\n","transmit_data_package",0x3a);
        FUN_00f32cd4(param_1);
        break;
      case 1:
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_ERASE_FLASH\n","transmit_data_package",0x3e);
        FUN_00f32d84(param_1);
        break;
      case 2:
        if (_DAT_00f97acc == 0) {
          _DAT_00f97acc = 1;
          FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_TRANSMIT_DATE,file data len(0x%x),cnt_total(0x%x)\n",
                       "transmit_data_package",0x44,piVar5[1],*(undefined4 *)(param_1 + 0x10));
        }
        iVar3 = *(int *)(param_1 + 0x10);
        if ((uint)(piVar5[1] - iVar3) < 0x101) {
          FUN_00f57fa0(local_520,0,0x100);
          iVar1 = piVar5[2];
          *(int *)(param_1 + 0x14) = piVar5[1] - iVar3;
          FUN_00f083a8(local_520,iVar1 + iVar3);
          iVar1 = *(int *)(param_1 + 0x14);
          iVar3 = FUN_00f57ed8("last data:");
          if (0x400 < (uint)(iVar1 * 3 + 1 + iVar3)) {
            iVar6 = FUN_00f19ce4("hex debug printk buffer is too small\n");
            return iVar6;
          }
          iVar3 = FUN_00f58d88(auStack_420,"last data:");
          iVar1 = FUN_00f58d88(auStack_420 + iVar3,":");
          iVar3 = iVar3 + iVar1;
          for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x14); uVar4 = uVar4 + 1) {
            iVar1 = FUN_00f58d88(auStack_420 + iVar3,"%02x ",local_520[uVar4]);
            iVar3 = iVar3 + iVar1;
          }
          FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
        }
        else {
          *(undefined4 *)(param_1 + 0x14) = 0x100;
        }
        if (*(int *)(param_1 + 0x14) == 0) {
          *(undefined4 *)(param_1 + 8) = 3;
          FUN_00f33de8("[CFCP] %s.L%d data len is 0, finished data tranfering process\n",
                       "transmit_data_package",0x5f);
        }
        else {
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x10) + *piVar5;
          _DAT_00f97ad4 = _DAT_00f97ad4 + 1;
          iVar3 = *(int *)(param_1 + 0x14) + _DAT_00f97ad0;
          _DAT_00f97ad0 = iVar3;
          FUN_00f59054(_DAT_00f97ad4,100);
          if (extraout_r1 == 0) {
            FUN_00f312e0(iVar3);
          }
          iVar3 = FUN_00f32e44(piVar5[2] + *(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                               *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                               param_1);
          if (iVar3 == -1) {
            FUN_00f33de8("[CFCP] %s.L%d send data error.","transmit_data_package",0x5a);
            iVar6 = -1;
          }
        }
        break;
      case 3:
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_TRANSMIT_FINISHED\n","transmit_data_package",99);
        FUN_00f32fa4(param_1);
        FUN_00f59054(_DAT_00f97ad4,100);
        if (extraout_r1_00 != 0) {
          FUN_00f312e0(_DAT_00f97ad0);
        }
        _DAT_00f97acc = 0;
        break;
      default:
        FUN_00f19ce4("protocal ota state is error <1>:%d.\n");
        break;
      case 8:
        if (*(int *)(param_1 + 0xc) != 2) {
          FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_WAIT_ACK\n","transmit_data_package",0x6d);
        }
        iVar6 = FUN_00f32724(param_1,FUN_00f326a8);
        break;
      case 0xffffffff:
        FUN_00f33430(param_1 + 0x24,piVar5[2],piVar5[1]);
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_INITIALIZE, crc(0x%x)\n","transmit_data_package",0x35,
                     *(undefined4 *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 8) = 0;
      }
      if (((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 8) == 8)) && (iVar6 == -2)) {
        if (4 < *(byte *)(param_1 + 0xeed)) {
          FUN_00f33de8("[CFCP] %s.L%d send upgrade request tx_len %d\n","transmit_data_package",0x7c
                       ,*(undefined2 *)(param_1 + 0x834));
          FUN_00f57fa0(param_1 + 0x434,0,0x400);
          iVar6 = FUN_00f33154(param_1 + 0x434,param_1 + 0x834,param_1);
          return iVar6;
        }
        FUN_00f33de8("[CFCP] %s.L%d send upgrade request is failed!,trans_data->recv_cnt:%d\n",
                     "transmit_data_package",0x81);
        *(char *)(param_1 + 0xeed) = *(char *)(param_1 + 0xeed) + '\x01';
      }
    } while ((*(int *)(param_1 + 8) != 4) && (iVar6 != -1));
    FUN_00f33de8("[CFCP] %s.L%d Transfer one sector data is finished, ret=%d!\n",
                 "transmit_data_package",0x86,iVar6);
    piVar5 = (int *)piVar5[3];
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(int **)(param_1 + 0x30) = piVar5;
    iVar7 = iVar7 + 1;
  } while( true );
}
