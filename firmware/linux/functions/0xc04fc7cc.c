// 功能：更新 queue。
// 名称：update_queue
// 地址：0xc04fc7cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 update_queue(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_r8;
  int iVar8;
  undefined4 uStack_2c;

  if (param_2 == -1) {
    unaff_r8 = (int *)(param_1 + 0x30);
    iVar8 = -0x1c;
    piVar7 = param_3;
  }
  else {
    iVar8 = param_2 * 0x1c;
    piVar7 = *(int **)(param_1 + 0x2c);
  }
  uStack_2c = 0;
  if (param_2 != -1) {
    unaff_r8 = (int *)((int)piVar7 + iVar8 + 8);
  }
  do {
    piVar7 = (int *)*unaff_r8;
joined_r0xc04fc802:
    do {
      do {
        piVar2 = piVar7;
        if ((piVar2 == unaff_r8) ||
           ((piVar7 = (int *)*piVar2, param_2 != -1 &&
            (*(int *)(*(int *)(param_1 + 0x2c) + iVar8) == 0)))) {
          return uStack_2c;
        }
        iVar3 = perform_atomic_semop(param_1,piVar2);
      } while (0 < iVar3);
      piVar5 = (int *)piVar2[1];
      iVar4 = *piVar2;
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      *piVar2 = 0x100;
      piVar2[1] = 0x200;
      if (1 < piVar2[8]) {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
      }
      if (iVar3 == 0) {
        do_smart_wakeup_zero(param_1,piVar2[6],piVar2[8],param_3);
        if ((int *)(param_1 + 0x30) == *(int **)(param_1 + 0x30)) {
          uStack_2c = 1;
          bVar1 = 1 < piVar2[8];
        }
        else {
          if (param_3 != (int *)*param_3) {
            piVar2[4] = 0;
            piVar2[5] = 1;
            puVar6 = (undefined4 *)param_3[1];
            uStack_2c = 1;
            param_3[1] = (int)piVar2;
            *piVar2 = (int)param_3;
            piVar2[1] = (int)puVar6;
            *puVar6 = piVar2;
            break;
          }
          uStack_2c = 1;
          bVar1 = true;
        }
      }
      else {
        if (param_3 != (int *)*param_3) {
          piVar2[4] = iVar3;
          piVar2[5] = 1;
          puVar6 = (undefined4 *)param_3[1];
          param_3[1] = (int)piVar2;
          *piVar2 = (int)param_3;
          piVar2[1] = (int)puVar6;
          *puVar6 = piVar2;
          goto joined_r0xc04fc802;
        }
        bVar1 = false;
      }
      piVar2[4] = iVar3;
      piVar2[5] = 1;
      puVar6 = (undefined4 *)param_3[1];
      param_3[1] = (int)piVar2;
      *piVar2 = (int)param_3;
      piVar2[1] = (int)puVar6;
      *puVar6 = piVar2;
    } while (!bVar1);
  } while( true );
}
