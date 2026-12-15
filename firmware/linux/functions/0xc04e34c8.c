// 功能：同步释放文件：断言 kiocb 引用不大于 1，调用 fuse_prepare_release 准备 RELEASE 请求并置同步与释放标志，发送请求、释放请求对象并 kfree fuse_file。
// 名称：fuse_sync_release
// 地址：0xc04e34c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_sync_release(undefined4 *param_1,undefined4 param_2)

{
  if (1 < (int)param_1[8]) {
    warn_slowpath_null("fs/fuse/file.c",0x133);
  }
  fuse_prepare_release(param_1,param_2,0x12);
  *(uint *)(param_1[1] + 0x20) = *(uint *)(param_1[1] + 0x20) | 2;
  *(uint *)(param_1[1] + 0x20) = *(uint *)(param_1[1] + 0x20) & 0xfffffffb;
  fuse_request_send(*param_1,param_1[1]);
  fuse_put_request(*param_1,param_1[1]);
  kfree(param_1);
  return;
}
