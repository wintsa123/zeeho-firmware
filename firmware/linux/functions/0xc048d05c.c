// 功能：为共享文件系统初始化 cleancache 池：调用 ops->init_shared_fs(sb->s_id, PAGE_SIZE) 获取 pool id，写入 sb+0x280；无后端置 -1
// 名称：__cleancache_init_shared_fs
// 地址：0xc048d05c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cleancache_init_shared_fs(int param_1)

{
  uint uVar1;

  uVar1 = 0xfffffffd;
  if (DAT_c0800984 != 0) {
    uVar1 = (**(code **)(DAT_c0800984 + 4))(param_1 + 0x248,0x1000);
    uVar1 = uVar1 | (int)uVar1 >> 0x1f;
  }
  *(uint *)(param_1 + 0x280) = uVar1;
  return;
}
