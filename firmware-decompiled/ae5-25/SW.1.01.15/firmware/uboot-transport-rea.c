/* REA 7.0.0 / Ghidra 12.2. U-Boot MCU update send, ACK, session and file routines. */

/* 0x00f31378 */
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

/* 0x00f31800 */
int FUN_00f31800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 8) + -4;
    switch(iVar1) {
    case 0:
      FUN_00f32ff8(param_1);
      break;
    case 1:
      FUN_00f33098(param_1);
      break;
    default:
      iVar2 = -1;
      FUN_00f33de8("[CFCP] %s.L%d protocal ota state is error <2>:%d\n.",
                   "check_transmit_process_finished",0xaa);
      break;
    case 3:
      FUN_00f33de8("[CFCP] %s.L%d transmit data finished!\n","check_transmit_process_finished",0xa7)
      ;
      break;
    case 4:
      iVar2 = FUN_00f32724(param_1,FUN_00f326a8,iVar1,*(int *)(param_1 + 8),param_4);
    }
  } while ((*(int *)(param_1 + 8) != 7) && (iVar2 != -1));
  FUN_00f33de8("[CFCP] %s.L%d update process is finished,ret=%d!\n",
               "check_transmit_process_finished",0xaf,iVar2);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return iVar2;
}

/* 0x00f311bc */
undefined4 FUN_00f311bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_1 = 1;
  param_1[7] = 1;
  param_1[1] = 0x1c200;
  param_1[2] = 0xffffffff;
  param_1[4] = 0;
  uVar1 = FUN_00f196d0("isp_ram_addr",0,0x1c200,0xffffffff,param_1,param_2,param_3);
  param_1[0x3bc] = uVar1;
  FUN_00f083a8(param_1 + 0x3bd,"FLASH_DRIVER",0x20);
  uVar1 = FUN_00f196d0("isp_ram_addr2",0);
  param_1[0x3c5] = uVar1;
  FUN_00f083a8(param_1 + 0x3c6,"GD32_APP",0x20);
  FUN_00f33de8("[CFCP] %s.L%d isp_ram_addr=0x%x,isp_ram_addr2=0x%x\n","ota_device_init",0xcb,
               param_1[0x3bc],param_1[0x3c5]);
  FUN_00f3e7b4(*param_1,param_1[1]);
  return 0;
}

/* 0x00f335b4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f335b4(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined1 uStack_a20;
  byte local_a1f;
  undefined1 local_a1e [464];
  byte abStack_84e [45];
  byte abStack_821 [513];
  undefined1 auStack_620 [512];
  undefined1 auStack_420 [1024];
  
  if (param_1 == 0) {
    pcVar5 = "[CFCP] %s.L%d open mot file %s fail!\n";
    uVar4 = 0x19a;
LAB_00f3372c:
    FUN_00f33de8(pcVar5,"load_mot_file",uVar4);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_00f57fa0(&uStack_a20,0,0x200);
    iVar2 = FUN_00f31ddc(param_1);
    if (iVar2 < 0) {
      FUN_00f33de8("[CFCP] %s.L%d open file is error,file 0x%x\n","load_mot_file",0x15f,param_1);
    }
    while( true ) {
      iVar2 = FUN_00f31e1c(&uStack_a20,0x200,param_1);
      uVar4 = 0;
      if (iVar2 == 0) break;
      pbVar13 = abStack_821 + 1;
      FUN_00f57fa0(pbVar13,0,0x200);
      uVar3 = FUN_00f57ed8(&uStack_a20);
      if ((uVar3 & 1) != 0) {
LAB_00f33738:
        pcVar5 = "[CFCP] %s.L%d a line str2bytes error!\n";
        uVar4 = 0x191;
        goto LAB_00f3372c;
      }
      uVar11 = (uint)local_a1f;
      puVar10 = local_a1e;
      iVar2 = 0;
      while ((int)puVar10 - (int)&uStack_a20 < (int)(uVar3 - 2)) {
        uVar4 = FUN_00f33530(*puVar10);
        uVar15 = FUN_00f33530(puVar10[1],uVar4);
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        if (iVar8 == -1 || (int)uVar15 == -1) {
          FUN_00f33de8("[CFCP] %s.L%d ---StringToInt error!! %s\n","StringToInt",0xa2,puVar10);
          goto LAB_00f33738;
        }
        iVar8 = (int)uVar15 + iVar8 * 0x10;
        puVar10 = puVar10 + 2;
        if (iVar8 < 0) goto LAB_00f33738;
        pbVar13[iVar2] = (byte)iVar8;
        iVar2 = iVar2 + 1;
      }
      bVar9 = abStack_821[1];
      for (iVar8 = 1; iVar8 < iVar2 + -1; iVar8 = iVar8 + 1) {
        bVar9 = bVar9 + pbVar13[iVar8];
      }
      if ((byte)~bVar9 != abStack_821[iVar2]) {
        FUN_00f33de8("[CFCP] %s.L%d add_sum = %d  data[%d]=%d\n","is_data_avaliable",0xe8,~bVar9,
                     iVar2 + -1,abStack_821[iVar2]);
        pcVar5 = "[CFCP] %s.L%d mot data is error!\n";
        uVar4 = 0x18b;
        goto LAB_00f3372c;
      }
      FUN_00f57fa0(auStack_620,0,0x200);
      switch(uVar11) {
      case 0x31:
      case 0x32:
      case 0x33:
        iVar6 = uVar11 - 0x2f;
        iVar8 = 0;
        iVar12 = 1;
        do {
          iVar7 = iVar12 + 1;
          iVar8 = (iVar8 + (uint)pbVar13[iVar12]) * 0x100;
          if (iVar7 == iVar6) {
            iVar8 = iVar8 + (uint)abStack_821[iVar12 + 2];
            break;
          }
          iVar12 = iVar7;
        } while (iVar7 < iVar6);
        iVar12 = (iVar2 - iVar6) + -2;
        FUN_00f083a8(auStack_620,pbVar13 + (uVar11 - 0x2e),iVar12);
        break;
      default:
        iVar12 = 0;
        iVar8 = 0;
        break;
      case 0x37:
      case 0x38:
      case 0x39:
        iVar8 = 0;
        iVar12 = 1;
        do {
          iVar6 = iVar12 + 1;
          iVar8 = (iVar8 + (uint)pbVar13[iVar12]) * 0x100;
          if (iVar6 == 0x3b - uVar11) {
            iVar8 = iVar8 + (uint)abStack_821[iVar12 + 2];
            break;
          }
          iVar12 = iVar6;
        } while (iVar6 < (int)(0x3b - uVar11));
        iVar12 = 0;
      }
      if (uVar11 - 0x31 < 3) {
        if (_DAT_00f97ae0 == (int *)0x0) {
          FUN_00f33de8("[CFCP] %s.L%d s_mot_info_head is NULL, OK\n","add_data_info_to_list",0x34);
          FUN_00f33504();
        }
        piVar1 = (int *)_DAT_00f97ae0[2];
        if ((int *)_DAT_00f97ae0[2] == (int *)0x0) {
          FUN_00f33de8("[CFCP] %s.L%d s_mot_info_head->next is NULL, OK\n","add_data_info_to_list",
                       0x3a);
          piVar1 = _DAT_00f97ae0;
          iVar2 = FUN_00f1a4a8(0x10);
          piVar14 = _DAT_00f97ae0;
          piVar1[2] = iVar2;
          *(int *)piVar14[2] = iVar8;
          FUN_00f33de8("[CFCP] %s.L%d add_data_info_to_list, write_add(0x%x)\n",
                       "add_data_info_to_list",0x3d,iVar8);
          iVar2 = _DAT_00f97ae0[2];
          *(int *)(iVar2 + 4) = iVar12;
          uVar4 = FUN_00f1a4a8(iVar12);
          piVar1 = _DAT_00f97ae0;
          *(undefined4 *)(iVar2 + 8) = uVar4;
          FUN_00f083a8(*(undefined4 *)(piVar1[2] + 8),auStack_620,iVar12);
          piVar1 = _DAT_00f97ae0;
          *(undefined4 *)(_DAT_00f97ae0[2] + 0xc) = 0;
          piVar1[1] = piVar1[1] + 1;
        }
        else {
          do {
            piVar14 = piVar1;
            piVar1 = (int *)piVar14[3];
          } while ((int *)piVar14[3] != (int *)0x0);
          _DAT_00f97ae4 = piVar14;
          if (iVar8 == piVar14[1] + *piVar14) {
            iVar2 = FUN_00f1ab70(piVar14[2],iVar12 + piVar14[1]);
            piVar1 = _DAT_00f97ae4;
            piVar14[2] = iVar2;
            FUN_00f083a8(piVar1[2] + piVar1[1],auStack_620,iVar12);
            _DAT_00f97ae4[1] = _DAT_00f97ae4[1] + iVar12;
          }
          else {
            iVar2 = FUN_00f1a4a8(0x10);
            piVar1 = _DAT_00f97ae4;
            piVar14[3] = iVar2;
            if (piVar1[3] == 0) {
              FUN_00f33de8("[CFCP] %s.L%d malloc next fail!\n","add_data_info_to_list",0x56);
            }
            piVar14 = (int *)_DAT_00f97ae4[3];
            _DAT_00f97ae4 = piVar14;
            _DAT_00f97ae0[1] = _DAT_00f97ae0[1] + 1;
            *piVar14 = iVar8;
            piVar14[1] = iVar12;
            iVar2 = FUN_00f1a4a8(iVar12);
            piVar1 = _DAT_00f97ae4;
            piVar14[2] = iVar2;
            if (piVar1[2] == 0) {
              FUN_00f33de8("[CFCP] %s.L%d malloc data fail!\n","add_data_info_to_list",0x5f);
            }
            FUN_00f083a8(_DAT_00f97ae4[2],auStack_620,iVar12);
            _DAT_00f97ae4[3] = 0;
          }
        }
      }
      else if (uVar11 - 0x37 < 3) {
        iVar12 = FUN_00f57ed8("parse line data");
        if (0x400 < (uint)(iVar2 * 3 + 1 + iVar12)) {
          uVar4 = FUN_00f19ce4("hex debug printk buffer is too small\n");
          return uVar4;
        }
        iVar12 = FUN_00f58d88(auStack_420,"parse line data");
        iVar6 = FUN_00f58d88(auStack_420 + iVar12,":");
        iVar12 = iVar12 + iVar6;
        for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
          iVar7 = FUN_00f58d88(auStack_420 + iVar12,"%02x ",pbVar13[iVar6]);
          iVar12 = iVar12 + iVar7;
        }
        FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
        FUN_00f33de8("[CFCP] %s.L%d last addr:0x%x\n","load_mot_file",0x17f,iVar8);
        if (_DAT_00f97ae0 == (int *)0x0) {
          FUN_00f33504();
        }
        *_DAT_00f97ae0 = iVar8;
      }
      FUN_00f57fa0(&uStack_a20,0,0x200);
    }
  }
  return uVar4;
}
