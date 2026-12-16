// 功能：读取 reqs_available。
// 名称：get_reqs_available
// 地址：0xc04bcc7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_reqs_available(int param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  disableIRQinterrupts();
  piVar7 = *(int **)(param_1 + 0x40);
  iVar5 = *piVar7;
  if (iVar5 != 0) {
LAB_c04bccd0:
    *piVar7 = iVar5 + -1;
    return 1;
  }
  puVar1 = (uint *)(param_1 + 0x7c);
  uVar4 = *puVar1;
  if (*(uint *)(param_1 + 0x44) <= *puVar1) {
    do {
      HintPreloadData(puVar1);
      do {
        ExclusiveAccess(puVar1);
        uVar6 = *puVar1;
        bVar3 = false;
        if (uVar6 == uVar4) {
          bVar2 = (bool)hasExclusiveAccess(puVar1);
          bVar3 = true;
          if (bVar2) {
            bVar3 = false;
            *puVar1 = uVar4 - *(int *)(param_1 + 0x44);
          }
        }
      } while (bVar3);
      if (uVar4 == uVar6) {
        iVar5 = *piVar7 + *(int *)(param_1 + 0x44);
        goto LAB_c04bccd0;
      }
      uVar4 = uVar6;
    } while (*(uint *)(param_1 + 0x44) <= uVar6);
  }
  return 0;
}
