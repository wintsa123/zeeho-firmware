// 功能：发起控制台切换：校验目标控制台与切换中状态，必要时向前台进程发信号并 reset_vc，之后调用 complete_change_console 完成重绘与事件通知。
// 名称：change_console
// 地址：0xc055b55c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void change_console(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint extraout_r2;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0xa8);
  if ((uVar2 != _DAT_c084861c) && (DAT_c084831c == '\0')) {
    iVar4 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
    uVar3 = (uint)*(byte *)(iVar4 + 0x160);
    if (uVar3 == 1) {
      *(uint *)(iVar4 + 0x16c) = uVar2;
      iVar1 = kill_pid(*(undefined4 *)(iVar4 + 0x168),(int)*(short *)(iVar4 + 0x162));
      if (iVar1 == 0) {
        return;
      }
      reset_vc(iVar4);
      uVar2 = extraout_r1;
      uVar3 = extraout_r2;
    }
    if (*(char *)(iVar4 + 0xdc) != '\x01') {
      complete_change_console(param_1,uVar2,uVar3,param_4);
      return;
    }
  }
  return;
}
