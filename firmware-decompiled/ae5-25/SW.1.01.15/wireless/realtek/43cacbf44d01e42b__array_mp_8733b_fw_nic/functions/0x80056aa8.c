// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x800176bc、FUN_800466f0。
// 名称：FUN_80056aa8
// 地址：0x80056aa8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056aa8(void)

{
  func_0x800176bc(0x80204658,0,100);
  FUN_800466f0();
  func_0x800176bc(0x802051ef,0,7);
  uRam802051f0 = 0xb;
  bRam802051f2 = bRam802051f2 & 0xbf | (*pbRam80201a4c >> 2 & 1) << 6;
  func_0x800176bc(0x80207074,0,0x34);
  bRam80207074 = bRam80207074 | 0x20;
  func_0x800176bc(0x80205204,0,7);
  bRam8020520b = bRam8020520b & 0xf8;
  uRam8020709b = 0x1e;
  uRam8020709d = 4;
  (*pcRam802006d4)(1);
  return;
}
