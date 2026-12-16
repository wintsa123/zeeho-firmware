// 功能：更新区间内匹配目标地址的 jump_entry：逐个判断条目是否指向目标 static key 与代码地址，调用 arch_jump_label_transform 重写跳转指令。
// 名称：__jump_label_update
// 地址：0xc0460050
// 组件：Linux
// 反编译器：Ghidra 12.2

void __jump_label_update(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  if (param_3 <= param_2) {
    return;
  }
  do {
    while( true ) {
      if (param_1 != (param_2[2] & 0xfffffffeU)) {
        return;
      }
      if ((*param_2 != 0) && (iVar1 = kernel_text_address(), iVar1 != 0)) break;
      param_2 = param_2 + 3;
      if (param_3 <= param_2) {
        return;
      }
    }
    piVar3 = param_2 + 3;
    uVar2 = param_2[2] & 1;
    if (*(int *)(param_2[2] & 0xfffffffe) != 0) {
      uVar2 = uVar2 ^ 1;
    }
    arch_jump_label_transform(param_2,uVar2);
    param_2 = piVar3;
  } while (piVar3 < param_3);
  return;
}
