// 功能：释放 devm_regmap_field_alloc 分配的字段：devres_remove 找到资源后 devres_free。
// 名称：devm_regmap_field_free
// 地址：0xc058c854
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_regmap_field_free(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_remove(param_1,0xc0587a41,0xc05873bd,param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("drivers/base/devres.c",0x378);
    return;
  }
  devres_free();
  return;
}
