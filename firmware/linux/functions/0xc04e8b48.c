// 功能：释放 overlayfs dentry 的层信息：dput 上层 dentry，循环 dput 各下层 dentry，然后通过 call_rcu_sched 延迟释放 ovl_entry 内存。
// 名称：ovl_dentry_release
// 地址：0xc04e8b48
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_dentry_release(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 100);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  dput(*puVar3);
  if (puVar3[6] != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 2;
      uVar2 = uVar2 + 1;
      dput(puVar3[iVar1 + 8]);
    } while (uVar2 < (uint)puVar3[6]);
  }
  call_rcu_sched(puVar3 + 2,8);
  return;
}
