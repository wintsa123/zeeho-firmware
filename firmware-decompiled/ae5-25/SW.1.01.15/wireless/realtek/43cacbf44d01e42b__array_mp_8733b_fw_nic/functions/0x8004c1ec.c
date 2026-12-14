// 功能：功能未能确认。读取 0x80201cfc 的字，写入 a0+0x0 指向的字，按 v0 是否为零选择路径。
// 名称：FUN_8004c1ec
// 地址：0x8004c1ec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c1ec(uint param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_2 == '\0') {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + iRam80201cfc);
    uVar1 = *puVar2 & uRam80201d00;
  }
  else {
    puVar2 = (uint *)((param_1 & 0xff) * 8 + iRam80201cfc);
    uVar1 = *puVar2 | uRam8020157c;
  }
  *puVar2 = uVar1;
  return;
}
