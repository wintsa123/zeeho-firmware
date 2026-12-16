// 功能：cleancache 文件系统失效：把 sb 池号置 -1 后如原池有效则调用 ops->invalidate_fs 整体清空该文件系统缓存
// 名称：__cleancache_invalidate_fs
// 地址：0xc048d2a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cleancache_invalidate_fs(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x280);
  *(undefined4 *)(param_1 + 0x280) = 0xffffffff;
  uVar1 = ~uVar1 >> 0x1f;
  if (DAT_c0800984 == 0) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc048d2cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_c0800984 + 0x18))();
  return;
}
