// 功能：IAP 字符设备读：打印 iap_read 日志并关中断，若完成请求链表为空则检查非阻塞标志 0x800 返回 -EAGAIN，否则在等待队列上睡眠等待完成请求；取完成请求把数据 arm_copy_to_user 给调用者，重新 usb_ep_queue 提交接收请求并唤醒写等待。
// 名称：iap_read
// 地址：0xc05dce60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dcf18) */
/* WARNING: Removing unreachable block (ram,0xc05dd024) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint iap_read(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [20];

  printk(&DAT_c077855c,"iap_read",0x90);
  disableIRQinterrupts();
  if (_DAT_c084a830 == (int *)&DAT_c084a830) {
    do {
      if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) {
        return 0xfffffff5;
      }
      if (_DAT_c084a830 == (int *)&DAT_c084a830) {
        if (_DAT_c084a9c4 == 0) goto LAB_c05dcf22;
        init_wait_entry(auStack_34);
        while ((iVar5 = prepare_to_wait_event(&DAT_c084a840,auStack_34,1),
               _DAT_c084a830 == (int *)&DAT_c084a830 && (_DAT_c084a9c4 != 0))) {
          if (iVar5 != 0) goto LAB_c05dceae;
          schedule();
        }
        finish_wait(&DAT_c084a840,auStack_34);
      }
LAB_c05dceae:
      if (_DAT_c084a9c4 == 0) goto LAB_c05dcf22;
      disableIRQinterrupts();
    } while (_DAT_c084a830 == (int *)&DAT_c084a830);
  }
  piVar1 = _DAT_c084a830;
  iVar5 = _DAT_c084a830[3];
  if (iVar5 != -1) {
    if (iVar5 == 0) {
      printk(&DAT_c077881c);
      param_3 = 0;
    }
    else {
      uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
      if (iVar5 - _DAT_c084a85c <= param_3) {
        param_3 = iVar5 - _DAT_c084a85c;
      }
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
        uVar3 = 0;
      }
      uVar2 = param_3;
      if (uVar3 == 0) {
        uVar2 = arm_copy_to_user(param_2,_DAT_c084a85c + _DAT_c084a830[-9],param_3);
      }
      if (uVar2 == 0) {
        _DAT_c084a85c = _DAT_c084a85c + param_3;
        if (_DAT_c084a85c == piVar1[3]) {
          piVar1[3] = 0;
          piVar1[-8] = 0x800;
          disableIRQinterrupts();
          iVar5 = *piVar1;
          piVar4 = (int *)piVar1[1];
          _DAT_c084a85c = uVar2;
          *(int **)(iVar5 + 4) = piVar4;
          *piVar4 = iVar5;
          *piVar1 = (int)piVar1;
          _DAT_c084a9e0[1] = (int)piVar1;
          *piVar1 = (int)_DAT_c084a9e0;
          piVar1[1] = (int)&DAT_c084a9e0;
          _DAT_c084a9e0 = piVar1;
          iVar5 = usb_ep_queue(_DAT_c084a838,piVar1 + -9,0x2080020);
          if (iVar5 != 0) {
            printk(&DAT_c077884c);
          }
        }
        printk(&DAT_c0778868,param_3);
      }
      else {
        printk(&DAT_c0778834);
        param_3 = 0xfffffff2;
      }
    }
    return param_3;
  }
  printk(&DAT_c0778810);
LAB_c05dcf22:
  if (DAT_c084a854 == '\x01') {
    __wake_up(0xc084a848,3,1,0);
  }
  return 0xffffffed;
}
