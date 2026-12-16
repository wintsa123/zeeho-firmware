// 功能：VFAT 哈希回调：调用 full_name_hash 对名称计算回退哈希。
// 名称：vfat_hash
// 地址：0xc04dc2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfat_hash(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = (char *)(param_2[2] + param_2[1]);
  iVar2 = param_2[1];
  while ((iVar2 != 0 && (pcVar3 = pcVar3 + -1, *pcVar3 == '.'))) {
    iVar2 = iVar2 + -1;
  }
  uVar1 = full_name_hash();
  *param_2 = uVar1;
  return 0;
}
