// 功能：功能未能确认。读写 0x80206b8c 的字，比较 s0 与 5000，经 0x80200744 回调。
// 名称：FUN_8004b3dc
// 地址：0x8004b3dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004b3dc(uint param_1)

{
  ushort uVar1;

  uVar1 = 0;
  while( true ) {
    if ((*puRam80201c4c >> 0xf & 1) == (param_1 & 0xff)) {
      return 1;
    }
    if (uVar1 == 5000) break;
    uVar1 = uVar1 + 1;
    (*pcRam80200744)(0x14);
    if ((0x32 < uVar1) && ((*pbRam80201c48 & 1) != 0)) {
      return 0;
    }
  }
  *puRam80201838 = *puRam80201838 | 0x10;
  uRam80206b8c = uRam80206b8c | 0x10;
  return 0;
}
