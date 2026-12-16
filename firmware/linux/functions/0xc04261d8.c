// 功能：发送 sig。
// 名称：send_sig
// 地址：0xc04261d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 send_sig(uint param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1 < 0x41) {
    uVar1 = do_send_sig_info(param_1,param_3 != 0,param_2,0);
    return uVar1;
  }
  return 0xffffffea;
}
