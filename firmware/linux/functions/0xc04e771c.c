// 功能：块设备式 FUSE 挂载销毁回调：执行 fuse_sb_destroy 清理连接，再调用 kill_block_super 释放超级块。
// 名称：fuse_kill_sb_blk
// 地址：0xc04e771c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_kill_sb_blk(undefined4 param_1)

{
  fuse_sb_destroy();
  kill_block_super(param_1);
  return;
}
