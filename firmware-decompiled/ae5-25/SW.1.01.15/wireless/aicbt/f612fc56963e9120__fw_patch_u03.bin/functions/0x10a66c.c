// 功能：从连接记录 +0x36 读取标志并发送控制请求，更新等待字段，随后以 0x32 通知下层。
// 名称：FUN_0010a66c
// 地址：0x10a66c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_0010a66c(uint param_1)

{
  FUN_0010a604(param_1 >> 8 & 0xff,
               *(undefined1 *)(*(int *)(&DAT_0016a264 + (param_1 >> 8) * 4) + 0x36));
  FUN_0010a620(param_1);
  func_0x000826d4(param_1,0x32);
  return;
}
