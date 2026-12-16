// 功能：读取 mtd_chip_driver。
// 名称：get_mtd_chip_driver
// 地址：0xc05ad0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * get_mtd_chip_driver(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0822f6c;
  if ((undefined4 **)DAT_c0822f6c != &DAT_c0822f6c) {
    do {
      iVar1 = strcmp((char *)puVar2[-1],param_1);
      if (iVar1 == 0) {
        if (puVar2 + -4 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        iVar1 = try_module_get(puVar2[-2]);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        return puVar2 + -4;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0822f6c);
  }
  return (undefined4 *)0x0;
}
