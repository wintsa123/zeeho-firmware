// 功能：功能未能确认。读取 0x802019c8 的字，写入 s1+0x72 指向的字节，调用 0x8004f0b0。
// 名称：FUN_800545bc
// 地址：0x800545bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800545bc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;

  uVar1 = FUN_8004f0b0(0x1a38,0x3f80);
  uVar2 = FUN_8004f0b0(0x1a38,uRam802019c8);
  *(undefined1 *)(param_1 + 0x72) = uVar2;
  *(undefined1 *)(param_1 + 0x71) = uVar1;
  return;
}
