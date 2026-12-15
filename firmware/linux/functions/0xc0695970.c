// 功能：unix 流 splice 读取：转换 splice 标志后复用 generic 读取逻辑。
// 名称：unix_stream_splice_read
// 地址：0xc0695970
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
unix_stream_splice_read(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;

  uStack_18 = 0;
  uStack_24 = 0;
  uStack_14 = param_5;
  uStack_2c = 0xc069544d;
  if (*param_2 != 0 || param_2[1] != 0) {
    return 0xffffffe3;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x10) + 0x1c) & 0x800) != 0 || (param_5 & 2) != 0) {
    uStack_18 = 0x40;
  }
  iStack_28 = param_1;
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar1 = unix_stream_read_generic(&uStack_2c,0);
  return uVar1;
}
