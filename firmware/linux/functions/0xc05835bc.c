// 功能：设置 primary_fwnode。
// 名称：set_primary_fwnode
// 地址：0xc05835bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_primary_fwnode(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar1 = 0;
    if ((*(int *)(param_1 + 0xfc) != 0) &&
       (uVar1 = *(uint *)(*(int *)(param_1 + 0xfc) + 4), 0xfffff000 < uVar1)) {
      uVar1 = 0;
    }
    *(uint *)(param_1 + 0xfc) = uVar1;
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xfc);
  if ((uVar1 != 0) &&
     ((uVar2 = *(uint *)(uVar1 + 4), 0xfffff000 < uVar2 || (uVar1 = uVar2, uVar2 != 0)))) {
    if (*(int *)(param_2 + 4) != 0) {
      warn_slowpath_null("drivers/base/core.c",0x936);
    }
    *(uint *)(param_2 + 4) = uVar1;
  }
  *(int *)(param_1 + 0xfc) = param_2;
  return;
}
