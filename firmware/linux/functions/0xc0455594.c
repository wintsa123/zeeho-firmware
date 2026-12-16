// 功能：按地址解析符号名及所属模块：内核地址通过 kallsyms 索引和压缩表取得，模块地址调用 module_address_lookup。
// 名称：kallsyms_lookup
// 地址：0xc0455594
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
kallsyms_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;

  param_5[0x7f] = 0;
  *param_5 = 0;
  iVar1 = is_ksym_addr();
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)module_address_lookup(param_1,param_2,param_3,param_4);
    return puVar2;
  }
  uVar3 = get_symbol_pos(param_1,param_2,param_3);
  pbVar5 = &DAT_c0710d40 + (&DAT_c0746eb0)[uVar3 >> 8];
  if ((uVar3 & 0xff) != 0) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + *pbVar5 + 1;
    } while (uVar4 != (uVar3 & 0xff));
  }
  kallsyms_expand_symbol_constprop_0(pbVar5 + 0x3f8ef2c0,param_5);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return param_5;
}
