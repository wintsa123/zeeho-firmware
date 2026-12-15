// 功能：使 dentry 失效：若 dentry 在哈希中则尝试摘除并 detach 子挂载；对子树 d_walk 回收未使用项，遇到仍被引用的情况返回 -EBUSY，否则 shrink 并成功返回 0。
// 名称：d_invalidate
// 地址：0xc04a10bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_invalidate(int param_1)

{
  undefined8 uVar1;
  int iStack_2c;
  undefined4 ****ppppuStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 uStack_20;
  int *piStack_1c;

  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = ___d_drop();
    *(int *)((int)uVar1 + 0xc) = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  do {
    piStack_1c = (int *)0x0;
    uStack_20 = 0;
    iStack_2c = param_1;
    ppppuStack_28 = &ppppuStack_28;
    ppppuStack_24 = &ppppuStack_28;
    d_walk(param_1,&iStack_2c,0xc04a0b75,0xc04a0949);
    if (&ppppuStack_28 == (undefined4 *****)ppppuStack_28) {
      if (piStack_1c == (int *)0x0) {
        return;
      }
LAB_c04a1112:
      if ((-1 < *piStack_1c << 0xf) || (__detach_mounts(), piStack_1c != (int *)0x0)) {
        dput_part_0(piStack_1c);
      }
    }
    else {
      shrink_dentry_list(&ppppuStack_28);
      if (piStack_1c != (int *)0x0) goto LAB_c04a1112;
    }
    _cond_resched();
  } while( true );
}
