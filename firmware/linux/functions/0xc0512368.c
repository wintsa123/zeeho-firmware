// 功能：Jitterentropy 64 位循环左移：将两个 32 位字组成的 64 位值按 0..63 位移位拼接返回（反编译器丢失高位寄存器拆分）。
// 名称：jent_rol64
// 地址：0xc0512368
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 jent_rol64(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;

  param_3 = param_3 & 0x3f;
  uVar1 = -param_3 & 0x3f;
  return CONCAT44(param_2 >> uVar1 |
                  param_2 << param_3 | param_1 << (param_3 - 0x20 & 0xff) |
                  param_1 >> (0x20 - param_3 & 0xff),
                  param_1 << param_3 |
                  param_1 >> uVar1 | param_2 << (0x20 - uVar1 & 0xff) |
                  param_2 >> (uVar1 - 0x20 & 0xff));
}
