// 功能：解析 both。
// 名称：parse_both
// 地址：0xc041cf6a
// 组件：Linux
// 反编译器：Ghidra 12.2

void parse_both(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char *apcStack_14 [2];

  uVar1 = memparse(param_1,apcStack_14);
  *param_3 = uVar1;
  if (*apcStack_14[0] == '@') {
    uVar1 = memparse(apcStack_14[0] + 1,0);
    *param_2 = uVar1;
  }
  return;
}
