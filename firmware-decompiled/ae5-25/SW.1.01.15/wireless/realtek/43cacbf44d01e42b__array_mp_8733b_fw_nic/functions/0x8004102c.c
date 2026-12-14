// 功能：功能未能确认。读取 0x80206e96 的半字，写入 v1+0x0 指向的字，比较 a1 与 0。
// 名称：FUN_8004102c
// 地址：0x8004102c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004102c(char param_1)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;

  puVar1 = puRam802013dc;
  uVar3 = (uint)uRam80206e96;
  do {
  } while ((int)*puRam802013dc < 0);
  *puRam802013dc = (uint)(uRam80206e94 >> 3) | *puRam802013dc & uRam802013e0;
  *puVar1 = ((uVar3 - 8 & 0xffff) >> 3) << 0xc | *puVar1 & 0xfff;
  uVar2 = 1;
  if (param_1 == '\0') {
    uVar2 = 2;
  }
  *puRam802013e4 = uVar2;
  do {
  } while ((int)*puRam802013dc < 0);
  return;
}
