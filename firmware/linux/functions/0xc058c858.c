// 功能：查找绑定到设备的 regmap：通过 devres_find 遍历设备资源匹配 regmap。
// 名称：dev_get_regmap
// 地址：0xc058c858
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dev_get_regmap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)devres_find(param_1,0xc058c4f1,0xc058d2ed,param_2,param_4);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}
