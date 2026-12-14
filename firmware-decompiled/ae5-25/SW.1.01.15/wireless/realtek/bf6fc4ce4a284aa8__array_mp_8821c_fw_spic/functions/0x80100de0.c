// 功能：功能未能确认。读取 0x800372d8 的字，写入 s0+0x0 指向的字，调用 0x80102af8。
// 名称：FUN_80100de0
// 地址：0x80100de0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030de0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 * FUN_80100de0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = (param_2 & 0xff) * 0x200;
  puVar2 = (undefined4 *)(iVar1 + -0x7fdf7b64);
  FUN_80102af8(puVar2,0,0x200);
  *puVar2 = uRam800372d8;
  *(undefined4 *)(iVar1 + -0x7fdf7b60) = *(undefined4 *)(param_1 + 4);
  return puVar2;
}
