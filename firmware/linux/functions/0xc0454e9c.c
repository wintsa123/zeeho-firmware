// 功能：在模块中按地址查找符号，同时输出模块名和符号名属性，找到返回 0，未找到返回 -ENOENT。
// 名称：lookup_module_symbol_attrs
// 地址：0xc0454e9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
lookup_module_symbol_attrs
          (uint param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      if ((puVar2[-1] != 3) &&
         ((((uint)puVar2[0x39] <= param_1 && (param_1 < (uint)(puVar2[0x39] + puVar2[0x3a]))) ||
          (((uint)puVar2[0x34] <= param_1 && (param_1 < (uint)(puVar2[0x34] + puVar2[0x35]))))))) {
        iVar1 = get_ksymbol(puVar2 + -1,param_1,param_2,param_3,param_4);
        if (iVar1 == 0) {
          return 0xffffffde;
        }
        if (param_4 != 0) {
          strlcpy(param_4,puVar2 + 2,0x3c);
        }
        if (param_5 != 0) {
          strlcpy(param_5,iVar1,0x80);
        }
        return 0;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0816d90);
  }
  return 0xffffffde;
}
