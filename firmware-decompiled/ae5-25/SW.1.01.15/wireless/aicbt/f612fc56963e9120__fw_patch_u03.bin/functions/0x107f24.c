// 功能：处理 HCI 0x0811 Sniff Subrating 请求，取首半字为连接句柄，生成状态 0xc 的四字节应答。
// 名称：FUN_00107f24
// 地址：0x107f24
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00107f24(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00107f04(param_3,0xc,*param_1);
  return 0;
}
