// 功能：/proc/net/raw 序列起始定位：锁定 raw 哈希信息并清零桶游标，按 pos 遍历 0x100 个协议桶及链表，定位目标原始套接字。
// 名称：raw_seq_start
// 地址：0xc0670fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

int raw_seq_start(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar6 = *param_2;
  iVar7 = param_2[1];
  if (iVar6 == 0 && iVar7 == 0) {
    iVar1 = 1;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x48);
    iVar3 = 1;
    *piVar5 = 0;
    piVar2 = (int *)(piVar5[1] + -4);
    while( true ) {
      piVar2 = piVar2 + 1;
      if ((*piVar2 != 0) && (iVar1 = *piVar2 + -0x54, iVar1 != 0)) break;
      *piVar5 = iVar3;
      iVar3 = iVar3 + 1;
      if (iVar3 == 0x101) {
        return 0;
      }
    }
    iVar3 = iVar6 + -1;
    iVar4 = iVar7 + -1 + (uint)(iVar6 != 0);
    if (iVar7 != 0 || iVar6 != 1) {
      do {
        piVar2 = *(int **)(param_1 + 0x48);
        if ((*(int *)(iVar1 + 0x54) == 0) || (iVar1 = *(int *)(iVar1 + 0x54) + -0x54, iVar1 == 0)) {
          iVar6 = *piVar2;
          do {
            iVar6 = iVar6 + 1;
            *piVar2 = iVar6;
            if (0xff < iVar6) {
              return 0;
            }
          } while ((*(int *)(piVar2[1] + iVar6 * 4) == 0) ||
                  (iVar1 = *(int *)(piVar2[1] + iVar6 * 4) + -0x54, iVar1 == 0));
        }
        bVar8 = iVar3 != 0;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + -1 + (uint)bVar8;
      } while (iVar3 != 0 || iVar4 != 0);
    }
  }
  return iVar1;
}
