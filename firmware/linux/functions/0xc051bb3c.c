// 功能：结束双向请求的指定字节数：关中断后更新数据请求和 bidi 请求，若全部完成则执行 blk_finish_request，返回尚未完成的字节数。
// 名称：blk_end_bidi_request
// 地址：0xc051bb3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_end_bidi_request(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = blk_update_bidi_request();
  if (iVar1 == 0) {
    disableIRQinterrupts();
    blk_finish_request(param_1,param_2);
  }
  return iVar1;
}
