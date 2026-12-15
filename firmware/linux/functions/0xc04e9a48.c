// 功能：填充 lower 路径：无 lower 层时把路径清零，否则输出 ovl_entry+0x1c 的 lower 挂载与第一层 dentry。
// 名称：ovl_path_lower
// 地址：0xc04e9a48
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_path_lower(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 100);
  if (*(int *)(iVar1 + 0x18) == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    return;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x20);
  *param_2 = *(undefined4 *)(iVar1 + 0x1c);
  param_2[1] = uVar2;
  return;
}
