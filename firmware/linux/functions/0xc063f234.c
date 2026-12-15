// 功能：释放 qdisc 速率表引用：递减引用计数，为 0 时从全局速率表链表摘除并 kfree 释放。
// 名称：qdisc_put_rtab
// 地址：0xc063f234
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void qdisc_put_rtab(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (((param_1 == 0) ||
      (iVar2 = *(int *)(param_1 + 0x410) + -1, *(int *)(param_1 + 0x410) = iVar2, iVar2 != 0)) ||
     (_DAT_c084c478 == 0)) {
    return;
  }
  iVar2 = _DAT_c084c478;
  if (param_1 == _DAT_c084c478) {
    puVar1 = (undefined4 *)&DAT_c084c478;
  }
  else {
    do {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar3 + 0x40c);
      if (iVar2 == 0) {
        return;
      }
    } while (iVar2 != param_1);
    puVar1 = (undefined4 *)(iVar3 + 0x40c);
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x40c);
  kfree();
  return;
}
