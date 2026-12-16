// 功能：在 dcache 中按名字查找目录下 dentry：d_lookup 命中后若失效则 d_invalidate 并丢弃，返回 0 表示需要慢速查找；用于 lookup_one_len 等已持父目录锁的场景。
// 名称：lookup_dcache
// 地址：0xc04995c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * lookup_dcache(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)d_lookup(param_2,param_1,param_3,param_1,param_4);
  if ((piVar1 != (int *)0x0) && (*piVar1 << 0x1d < 0)) {
    piVar2 = (int *)(**(code **)piVar1[0x16])(piVar1,param_3);
    if ((int)piVar2 < 1) {
      if (piVar2 == (int *)0x0) {
        d_invalidate(piVar1);
      }
      dput(piVar1);
      piVar1 = piVar2;
    }
  }
  return piVar1;
}
