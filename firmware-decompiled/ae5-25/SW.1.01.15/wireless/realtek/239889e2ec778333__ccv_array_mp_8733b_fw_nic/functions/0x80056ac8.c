// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017660、FUN_800466f0。
// 名称：FUN_80056ac8
// 地址：0x80056ac8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056ac8(void)

{
  func_0x80017660(0x80204670,0,100);
  FUN_800466f0();
  func_0x80017660(0x80205207,0,7);
  uRam80205208 = 0xb;
  bRam8020520a = bRam8020520a & 0xbf | (*pbRam80201a54 >> 2 & 1) << 6;
  func_0x80017660(0x8020708c,0,0x34);
  bRam8020708c = bRam8020708c | 0x20;
  func_0x80017660(0x8020521c,0,7);
  bRam80205223 = bRam80205223 & 0xf8;
  uRam802070b3 = 0x1e;
  uRam802070b5 = 4;
  (*pcRam802006d4)(1);
  return;
}
