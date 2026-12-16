// 功能：后端注册后为单个超级块补建 cleancache 池：共享 fs 走 init_shared_fs，私有 fs 走 init_fs，并把返回池号写入 sb
// 名称：cleancache_register_ops_sb
// 地址：0xc048d310
// 组件：Linux
// 反编译器：Ghidra 12.2

void cleancache_register_ops_sb(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x280);
  if (uVar1 == 0xfffffffd) {
    if (DAT_c0800984 != (undefined4 *)0x0) {
      uVar1 = (*(code *)DAT_c0800984[1])(param_1 + 0x248,0x1000);
      *(uint *)(param_1 + 0x280) = uVar1 | (int)uVar1 >> 0x1f;
      return;
    }
  }
  else {
    if (uVar1 != 0xfffffffe) {
      return;
    }
    if (DAT_c0800984 != (undefined4 *)0x0) {
      uVar1 = (*(code *)*DAT_c0800984)(0x1000);
      uVar1 = uVar1 | (int)uVar1 >> 0x1f;
    }
  }
  *(uint *)(param_1 + 0x280) = uVar1;
  return;
}
