// 功能：判断是否为 in。
// 名称：is_in
// 地址：0xc06b0cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint is_in(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;

  switch(param_3) {
  case 3:
    if (param_4 == 0 && param_5 == 0) {
      return (uint)(*(int *)(param_2 + 0x18) != 0);
    }
    return 0;
  case 4:
    if (param_4 != 0 || param_5 != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0x18) == 0) {
      return (uint)(*(int *)(param_2 + 0x14) == *(int *)(param_1 + 0x28));
    }
    return 0;
  case 5:
    if (param_4 != 0) {
      return 0;
    }
    uVar1 = 0;
    if (*(char *)(param_2 + 0x1e) != '\0') {
      if (*(int *)(param_1 + 0x20) == 1) {
        param_5 = param_5 ^ 1;
      }
      return param_5 & 1;
    }
    break;
  case 6:
    if (*(int *)(param_1 + 0x20) != 1) {
      if (*(char *)(param_2 + 0x1e) == '\0') {
        return 0;
      }
      return 1 - (param_4 | param_5) & 1;
    }
    if (param_4 != 0) {
      return 1;
    }
    if (*(char *)(param_2 + 0x1e) == '\0') {
      return 0;
    }
    return param_5 & 1;
  default:
    if (param_4 != 0 || param_5 != 0) {
      return 0;
    }
    if (((-1 < *(int *)(param_1 + 0x48) << 0x1b) || (uVar1 = 0, *(char *)(param_2 + 0x1c) != '\0'))
       && (uVar1 = 1, *(int *)(param_1 + 0x20) != 1)) {
      if (*(int *)(param_2 + 0x18) == 0) {
        return (uint)(*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x14));
      }
      return (uint)(param_3 == 1);
    }
  }
  return uVar1;
}
