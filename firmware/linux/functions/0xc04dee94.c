// 功能：拷贝一段连续数据：循环在拷贝状态的页缓冲耗尽时调用 fuse_copy_fill 补充，再用 fuse_copy_do 分段搬运，直到剩余长度为 0 或出错。
// 名称：fuse_copy_one
// 地址：0xc04dee94
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_copy_one(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iStack_10;
  undefined4 uStack_c;

  iStack_10 = param_3;
  uStack_c = param_2;
  while( true ) {
    if (iStack_10 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x20) == 0) && (iVar1 = fuse_copy_fill(param_1), iVar1 != 0)) break;
    fuse_copy_do(param_1,&uStack_c,&iStack_10);
  }
  return iVar1;
}
