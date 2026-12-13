// 功能：通过函数指针 *DAT_8011805c 转发调用。
// 名称：FUN_80118020
// 地址：0x80118020
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118020(ushort param_1)

{
  (*(code *)*DAT_8011805c)(0x120,*DAT_80118058 & 0xffeb | (param_1 & 1) << 2 | (param_1 & 1) << 4);
                    /* WARNING: Treating indirect jump as return */
  return;
}
