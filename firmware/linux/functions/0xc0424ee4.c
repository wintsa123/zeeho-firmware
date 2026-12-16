// 功能：检查 kill_permission。
// 名称：check_kill_permission
// 地址：0xc0424ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_kill_permission(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;

  if (0x40 < param_1) {
    return 0xffffffea;
  }
  if (((param_2 == 0) || ((2 < param_2 && (*(int *)(param_2 + 8) < 1)))) &&
     (iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc),
     *(int *)(iVar2 + 0x338) != *(int *)(param_3 + 0x338))) {
    iVar2 = *(int *)(iVar2 + 0x308);
    iVar3 = *(int *)(param_3 + 0x304);
    iVar1 = *(int *)(iVar2 + 0x14);
    if (((((iVar1 != *(int *)(iVar3 + 0xc)) && (iVar1 != *(int *)(iVar3 + 4))) &&
         (iVar2 = *(int *)(iVar2 + 4),
         *(int *)(iVar3 + 0xc) != iVar2 && *(int *)(iVar3 + 4) != iVar2)) &&
        (uStack_18 = param_4, iVar2 = ns_capable(*(undefined4 *)(iVar3 + 0x68),5), iVar2 == 0)) &&
       ((param_1 != 0x12 ||
        ((iVar2 = *(int *)(*(int *)(param_3 + 0x208) + 0x23c), iVar2 != 0 &&
         (iVar2 != *(int *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x208) +
                           0x23c))))))) {
      return 0xffffffff;
    }
  }
  return 0;
}
