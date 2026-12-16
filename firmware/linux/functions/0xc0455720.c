// 功能：按地址查询符号属性：内核地址提取大小与名称，模块地址走 lookup_module_symbol_attrs，并填充模块名输出参数。
// 名称：lookup_symbol_attrs
// 地址：0xc0455720
// 组件：Linux
// 反编译器：Ghidra 12.2

void lookup_symbol_attrs(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                        undefined1 *param_4,undefined1 *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  *param_5 = 0;
  param_5[0x7f] = 0;
  iVar1 = is_ksym_addr();
  if (iVar1 == 0) {
    lookup_module_symbol_attrs(param_1,param_2,param_3,param_4);
    return;
  }
  uVar2 = get_symbol_pos(param_1,param_2,param_3);
  pbVar4 = &DAT_c0710d40 + (&DAT_c0746eb0)[uVar2 >> 8];
  if ((uVar2 & 0xff) != 0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      pbVar4 = pbVar4 + *pbVar4 + 1;
    } while (uVar3 != (uVar2 & 0xff));
  }
  kallsyms_expand_symbol_constprop_0(pbVar4 + 0x3f8ef2c0,param_5);
  *param_4 = 0;
  return;
}
