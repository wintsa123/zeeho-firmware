// 功能：从连接记录 +0x36 读取标志并发送控制请求，更新等待字段，随后以 0x32 通知下层。
// 名称：FUN_00108cc0
// 地址：0x108cc0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00108cc0(uint param_1)

{
  FUN_00108c58(param_1 >> 8 & 0xff,
               *(undefined1 *)(*(int *)(&DAT_0016a258 + (param_1 >> 8) * 4) + 0x36));
  FUN_00108c74(param_1);
  func_0x00082694(param_1,0x32);
  return;
}
