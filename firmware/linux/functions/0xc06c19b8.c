// 功能：从协议钩子注销packet socket：__dev_remove_pack后synchronize_net，并更新fanout与promisc计数。
// 名称：__unregister_prot_hook
// 地址：0xc06c19b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __unregister_prot_hook(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  piVar3 = *(int **)(param_1 + 0x1c8);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  if (piVar3 == (int *)0x0) {
    __dev_remove_pack(param_1 + 0x33c);
LAB_c06c19f4:
    piVar3 = (int *)(param_1 + 100);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + -1;
    if (param_2 == 0) {
      return;
    }
    synchronize_net();
    return;
  }
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    piVar6 = piVar3 + 4;
    do {
      piVar6 = piVar6 + 1;
      if (param_1 == *piVar6) {
        piVar3[iVar5 + 5] = piVar3[iVar4 + 4];
        *piVar3 = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          __dev_remove_pack(piVar3 + 0x106);
        }
        goto LAB_c06c19f4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar4);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc06c1a2c);
  (*pcVar1)();
}
