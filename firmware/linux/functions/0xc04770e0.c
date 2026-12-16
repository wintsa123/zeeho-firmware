// 功能：压缩时释放锁并检查是否应中止：检测信号、fatal 信号与 zone 需要调度，执行 cond_resched 返回是否继续。
// 名称：compact_unlock_should_abort.constprop.0
// 地址：0xc04770e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint compact_unlock_should_abort_constprop_0
               (undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_8;

  if (*param_2 != '\0') {
    *param_2 = '\0';
  }
  uVar1 = ((uint *)((uint)&uStack_8 & 0xffffe000))[3];
  if ((-1 < **(int **)(uVar1 + 4) << 0x1f) || (-1 < *(int *)(uVar1 + 0x360) << 0x17)) {
    uVar2 = *(uint *)((uint)&uStack_8 & 0xffffe000);
    uVar1 = (uVar2 & 3) >> 1;
    if (-1 < (int)(uVar2 << 0x1e)) {
      return uVar1;
    }
    if (*(int *)(param_3 + 0x24) != 0) {
      uStack_8 = param_4;
      _cond_resched(uVar1);
      return 0;
    }
  }
  *(undefined1 *)(param_3 + 0x40) = 1;
  return 1;
}
