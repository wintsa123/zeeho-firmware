// 功能：挂载写许可外层入口：先对超级块调用 __sb_start_write 阻止文件系统冻结，再调用 __mnt_want_write 取得 mount 写许可，失败时调用 __sb_end_write 回退并返回错误码
// 名称：mnt_want_write
// 地址：0xc04a6000
// 组件：Linux
// 反编译器：Ghidra 12.2

int mnt_want_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __sb_start_write(*(undefined4 *)(param_1 + 4),1,1,param_4,param_4);
  iVar1 = __mnt_want_write(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  __sb_end_write(*(undefined4 *)(param_1 + 4),1);
  return iVar1;
}
