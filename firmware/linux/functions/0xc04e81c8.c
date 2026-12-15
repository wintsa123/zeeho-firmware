// 功能：向控制文件写入中止指令：获取连接并调用 fuse_abort_conn 中止该连接，释放引用后返回已写字节数。
// 名称：fuse_conn_abort_write
// 地址：0xc04e81c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_conn_abort_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = fuse_ctl_file_conn_get();
  if (iVar1 != 0) {
    fuse_abort_conn();
    fuse_conn_put(iVar1);
  }
  return param_3;
}
