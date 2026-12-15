// 功能：seq_file 起始定位：根据 pos 决定从监听还是已建立哈希起步，pos 为 0 取首条，否则循环 tcp_get_idx 定位目标；维护状态并返回对应 sock。
// 名称：tcp_seq_start
// 地址：0xc066b56c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tcp_seq_start(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;

  iVar3 = *(int *)(param_1 + 0x48);
  piVar2 = param_2;
  if ((*param_2 != 0 || param_2[1] != 0) &&
     (param_2[1] == *(int *)(iVar3 + 0x24) && *param_2 == *(int *)(iVar3 + 0x20))) {
    piVar2 = *(int **)(iVar3 + 4);
    iVar5 = *(int *)(iVar3 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0x18);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(iVar3 + 0xc) < 0x20) {
        iVar1 = listening_get_next();
        iVar6 = iVar5 + -1;
        if (iVar5 != 0) {
          if (iVar1 != 0) {
            iVar5 = iVar5 + -2;
            do {
              iVar6 = iVar5;
              iVar1 = listening_get_next(param_1,iVar1);
              if (iVar6 == -1) goto LAB_c066b64a;
              iVar5 = iVar6 + -1;
            } while (iVar1 != 0);
          }
          *(undefined4 *)(iVar3 + 0xc) = 0;
          *(undefined4 *)(iVar3 + 4) = 1;
          goto LAB_c066b5e4;
        }
LAB_c066b64a:
        if (iVar1 != 0) {
          *(undefined4 *)(iVar3 + 0x18) = uVar4;
          iVar5 = *param_2;
          iVar6 = param_2[1];
          goto LAB_c066b5a4;
        }
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 4) = 1;
        uVar8 = established_get_first(param_1);
        iVar6 = -1;
LAB_c066b5f0:
        piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
        iVar5 = (int)uVar8;
        if (iVar5 != 0) {
          iVar6 = iVar6 + -2;
          do {
            uVar8 = established_get_next(param_1,iVar5);
            piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
            iVar5 = (int)uVar8;
            bVar7 = iVar6 == -1;
            iVar6 = iVar6 + -1;
            if (bVar7) goto LAB_c066b610;
          } while (iVar5 != 0);
        }
      }
    }
    else if ((piVar2 == (int *)0x1) && (iVar6 = iVar5, *(uint *)(iVar3 + 0xc) <= _DAT_c084d18c)) {
LAB_c066b5e4:
      uVar8 = established_get_first(param_1);
      if (iVar6 != 0) goto LAB_c066b5f0;
LAB_c066b610:
      piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      *(undefined4 *)(iVar3 + 0x18) = uVar4;
      if (iVar5 != 0) goto LAB_c066b5ba;
    }
  }
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (iVar5 == 0 && iVar6 == 0) {
    iVar1 = 1;
LAB_c066b5a4:
    *(int *)(iVar3 + 0x20) = iVar5;
    *(int *)(iVar3 + 0x24) = iVar6;
    return iVar1;
  }
  iVar5 = tcp_get_idx(param_1,piVar2,iVar5 + -1,iVar6 + -1 + (uint)(iVar5 != 0),param_4);
LAB_c066b5ba:
  iVar6 = param_2[1];
  *(int *)(iVar3 + 0x20) = *param_2;
  *(int *)(iVar3 + 0x24) = iVar6;
  return iVar5;
}
