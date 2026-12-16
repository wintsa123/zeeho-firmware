// 功能：按两个字段在信号描述表中查找匹配项，命中写回信号编号，遇到结束标记返回 2。
// 名称：FUN_0802a370
// 地址：0x802a370
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802a370(undefined2 *param_1,int param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;

  iVar1 = *(int *)(param_1 + 2);
  if (iVar1 != -1) {
    uVar2 = 0;
    puVar3 = param_1;
    do {
      if ((param_2 == iVar1) && (*(int *)(puVar3 + 4) == param_3)) {
        *param_4 = *puVar3;
        return 0;
      }
      uVar2 = uVar2 + 1 & 0xffff;
      puVar3 = param_1 + uVar2 * 10;
      iVar1 = *(int *)(puVar3 + 2);
    } while (iVar1 != -1);
  }
  return 2;
}
