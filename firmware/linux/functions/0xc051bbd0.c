// 功能：结束请求的全部剩余数据：一次性把请求总字节数交给 blk_end_bidi_request，若仍有未完成字节则进入异常检查。
// 名称：blk_end_request_all
// 地址：0xc051bbd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_end_request_all(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0xe4) == 0) {
    iVar1 = blk_end_bidi_request(param_1,param_2,*(undefined4 *)(param_1 + 0x34),0,param_4);
  }
  else {
    iVar1 = blk_end_bidi_request
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x34),param_4);
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    blk_start_request_part_0();
  }
  return;
}
