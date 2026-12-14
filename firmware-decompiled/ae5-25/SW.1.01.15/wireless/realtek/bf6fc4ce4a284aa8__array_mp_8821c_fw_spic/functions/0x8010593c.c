// 功能：功能未能确认。读取 0x802072bc 的字，写入 a1+0x16 指向的字节，经 0x802072bc 回调。
// 名称：FUN_8010593c
// 地址：0x8010593c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003593c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010593c(undefined1 param_1,uint param_2)

{
  undefined1 auStack_f0 [2];
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined1 uStack_ec;
  undefined1 uStack_ea;
  undefined1 uStack_e9;

  uStack_ea = (undefined1)(param_2 & 0xffff);
  uStack_e9 = (undefined1)((param_2 & 0xffff) >> 8);
  auStack_f0[0] = 0xff;
  uStack_ee = 3;
  uStack_ed = 4;
  uStack_ec = param_1;
  (*pcRam802072bc)(auStack_f0);
  return;
}
