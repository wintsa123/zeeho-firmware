// 功能：将 r0 至 r3 原样转交 0xc1921 指针所指的链路控制函数，记录第四参数中的操作码并返回原调用结果。
// 名称：entry_00107468
// 地址：0x107468
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

uint entry_00107468(uint r0, uint r1, uint r2, uint opcode)
{
  // r3 保存到 r4，BLX 前 r0 至 r3 未改写。
  uint value = (*(uint (*)(uint,uint,uint,uint))0x000c1921)(r0,r1,r2,opcode);
  func_0x000841b0("opllc:%x\n",opcode);
  return value;
}
