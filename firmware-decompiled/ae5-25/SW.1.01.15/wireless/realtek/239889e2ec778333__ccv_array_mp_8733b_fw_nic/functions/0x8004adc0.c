// 功能：功能未能确认。读取 0x80206638 的字节，写入 s1+0x0 指向的字，比较 v1 与 1，调用 0x800427a4。
// 名称：FUN_8004adc0
// 地址：0x8004adc0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004adc0(uint *param_1,char param_2)

{
  uint uVar1;
  uint uVar2;

  if (cRam80206638 == '\x01') {
    uVar2 = uRam80201bcc;
  }
  else {
    uVar2 = uRam80201bc8;
  }
  if (param_2 == '\0') {
    uVar2 = (uRam80201418 | uVar2) & uRam80201834;
    uVar1 = uRam802015a8;
  }
  else {
    uVar2 = uRam80201bd0 & uVar2;
    uVar1 = uRam8020158c;
  }
  FUN_800427a4();
  *param_1 = (uVar2 | uVar1) & 0xfffffffe;
  return;
}
