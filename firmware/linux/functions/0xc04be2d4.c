// 功能：系统调用 247，定位并请求取消异步 I/O 操作，向用户区回写事件。
// 名称：sys_io_cancel
// 地址：0xc04be2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_io_cancel(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int extraout_r2;
  int *piVar4;
  int iVar5;
  undefined1 auStack_90 [128];

  iVar2 = __get_user_4(param_2 + 8,*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) + -1);
  if (iVar2 != 0) {
    return -0xe;
  }
  piVar3 = (int *)lookup_ioctx(param_1);
  if (piVar3 == (int *)0x0) {
    iVar2 = -0x16;
  }
  else {
    disableIRQinterrupts();
    if (extraout_r2 == 0) {
      for (piVar4 = (int *)piVar3[0x20]; piVar3 + 0x20 != piVar4; piVar4 = (int *)*piVar4) {
        if (param_2 == piVar4[-4]) {
          if (piVar4 != (int *)0x38) {
            iVar2 = kiocb_cancel();
            enableIRQinterrupts();
            if (iVar2 == 0) {
              iVar2 = -0x73;
            }
            goto LAB_c04be334;
          }
          break;
        }
      }
    }
    enableIRQinterrupts();
    iVar2 = -0x16;
LAB_c04be334:
    piVar4 = (int *)piVar3[1];
    if (((uint)piVar4 & 3) == 0) {
      disableIRQinterrupts();
      *piVar4 = *piVar4 + -1;
    }
    else {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        (*(code *)piVar3[2])(piVar3);
      }
    }
  }
  return iVar2;
}
