// 功能：功能未能确认。读取 0x80206620 的字节，写入 s1+0x0 指向的字，比较 v1 与 1，调用 0x800427a4。
// 名称：FUN_8004adc0
// 地址：0x8004adc0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004adc0(uint *param_1,char param_2)

{
  uint uVar1;
  uint uVar2;

  if (cRam80206620 == '\x01') {
    uVar2 = uRam80201bc4;
  }
  else {
    uVar2 = uRam80201bc0;
  }
  if (param_2 == '\0') {
    uVar2 = (uRam80201410 | uVar2) & uRam8020182c;
    uVar1 = uRam802015a0;
  }
  else {
    uVar2 = uRam80201bc8 & uVar2;
    uVar1 = uRam80201584;
  }
  FUN_800427a4();
  *param_1 = (uVar2 | uVar1) & 0xfffffffe;
  return;
}
