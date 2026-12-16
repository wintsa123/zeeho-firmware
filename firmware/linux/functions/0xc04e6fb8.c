// 功能：匿名 FUSE 挂载销毁回调：调用 fuse_sb_destroy 清理连接与销毁请求，再用 kill_anon_super 释放超级块。
// 名称：fuse_kill_sb_anon
// 地址：0xc04e6fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_kill_sb_anon(undefined4 param_1)

{
  fuse_sb_destroy();
  kill_anon_super(param_1);
  return;
}
