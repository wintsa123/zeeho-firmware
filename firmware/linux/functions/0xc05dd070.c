// 功能：IAP/EAN 复合设备读：关中断等待复合设备完成请求链表，对非阻塞读立即返回 -EAGAIN；从完成请求取数据拷贝给用户，按设备状态区分 IAP 或 EAN 通道并重新向对应端点提交读请求，返回读取长度。
// 名称：iap_ean_read
// 地址：0xc05dd070
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dd228) */
/* WARNING: Removing unreachable block (ram,0xc05dd164) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint iap_ean_read(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar5;
  int iVar6;
  char in_OV;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar11;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [20];

  cVar8 = '\x01';
  cVar9 = '\0';
  cVar7 = '\0';
  printk(&DAT_c077860c,"iap_ean_read",0x97);
  in_Q = cVar7 << 4 | cVar9 << 3 | cVar8 << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  uVar4 = extraout_r1_00;
  if (_DAT_c084a830 == (int *)&DAT_c084a830) {
    do {
      uVar2 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) {
        return 0xfffffff5;
      }
      cVar9 = (int *)0xc084a82f < _DAT_c084a830;
      cVar10 = SBORROW4((int)_DAT_c084a830,-0x3f7b57d0);
      cVar7 = (int)(_DAT_c084a830 + 0xfded5f4) < 0;
      uVar4 = 0;
      cVar8 = '\0';
      if (_DAT_c084a830 == (int *)&DAT_c084a830) {
        if (*_DAT_c084a838 == 0) goto LAB_c05dd0d4;
        init_wait_entry(auStack_34);
        while( true ) {
          uVar11 = prepare_to_wait_event(0xc084a810,auStack_34,1);
          uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
          cVar9 = (int *)0xc084a82f < _DAT_c084a830;
          cVar10 = SBORROW4((int)_DAT_c084a830,-0x3f7b57d0);
          cVar7 = (int)(_DAT_c084a830 + 0xfded5f4) < 0;
          cVar8 = _DAT_c084a830 == (int *)&DAT_c084a830;
          if ((!(bool)cVar8) || (*_DAT_c084a838 == 0)) break;
          cVar7 = (int)uVar11 < 0;
          cVar8 = (int)uVar11 == 0;
          cVar9 = '\x01';
          cVar10 = '\0';
          if (!(bool)cVar8) goto LAB_c05dd0ac;
          schedule();
        }
        finish_wait(0xc084a810,auStack_34);
        uVar4 = extraout_r1;
      }
LAB_c05dd0ac:
      if (*_DAT_c084a838 == 0) goto LAB_c05dd0d4;
      in_Q = cVar7 << 4 | cVar8 << 3 | cVar9 << 2 | cVar10 << 1 | in_Q;
      disableIRQinterrupts();
      in_cpsr = uVar2;
    } while (_DAT_c084a830 == (int *)&DAT_c084a830);
  }
  piVar1 = _DAT_c084a830;
  iVar6 = _DAT_c084a830[3];
  if (iVar6 == -1) {
    printk(&DAT_c0778880);
LAB_c05dd0d4:
    if (DAT_c084a824 == '\x01') {
      __wake_up(0xc084a818,3,1,0);
    }
    uVar2 = 0xffffffed;
  }
  else if (iVar6 == 0) {
    printk(&DAT_c077888c,uVar4,_DAT_c084a830,(uint)in_Q << 0x1b);
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (iVar6 - _DAT_c084a82c <= param_3) {
      param_3 = iVar6 - _DAT_c084a82c;
    }
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    uVar3 = param_3;
    if (uVar2 == 0) {
      uVar3 = arm_copy_to_user(param_2,_DAT_c084a82c + _DAT_c084a830[-9],param_3);
    }
    if (uVar3 == 0) {
      _DAT_c084a82c = _DAT_c084a82c + param_3;
      if (_DAT_c084a82c == piVar1[3]) {
        piVar1[3] = 0;
        piVar1[-8] = 0x800;
        disableIRQinterrupts();
        iVar6 = *piVar1;
        piVar5 = (int *)piVar1[1];
        _DAT_c084a82c = uVar3;
        *(int **)(iVar6 + 4) = piVar5;
        *piVar5 = iVar6;
        *piVar1 = (int)piVar1;
        _DAT_c084a9e0[1] = (int)piVar1;
        *piVar1 = (int)_DAT_c084a9e0;
        piVar1[1] = (int)&DAT_c084a9e0;
        _DAT_c084a9e0 = piVar1;
        iVar6 = usb_ep_queue(_DAT_c084a838,piVar1 + -9,0x2080020);
        if (iVar6 != 0) {
          printk(&DAT_c077884c);
        }
      }
      printk(&DAT_c07788a4,param_3);
      return param_3;
    }
    printk(&DAT_c0778834);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
