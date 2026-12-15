// 功能：/proc/net/ip6_flowlabel序列迭代器start：按序号在flowlabel哈希表定位节点并返回。
// 名称：ip6fl_seq_start
// 地址：0xc06b9698
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ip6fl_seq_start(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar5 = *param_2;
  iVar6 = param_2[1];
  if (iVar5 == 0 && iVar6 == 0) {
    piVar1 = (int *)0x1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x48);
    iVar4 = 1;
    puVar3 = (undefined4 *)&DAT_c084f084;
    *(undefined4 *)(iVar2 + 4) = 0;
    while (piVar1 = (int *)*puVar3, piVar1 == (int *)0x0) {
      *(int *)(iVar2 + 4) = iVar4;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
      if (iVar4 == 0x101) {
        return (int *)0x0;
      }
    }
    iVar2 = iVar5 + -1;
    iVar4 = iVar6 + -1 + (uint)(iVar5 != 0);
    if (iVar6 != 0 || iVar5 != 1) {
      do {
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) {
          iVar5 = *(int *)(param_1 + 0x48);
          iVar6 = *(int *)(iVar5 + 4) + 1;
          puVar3 = (undefined4 *)(&DAT_c084f084 + iVar6 * 4);
          while( true ) {
            *(int *)(iVar5 + 4) = iVar6;
            if (0xff < iVar6) {
              return (int *)0x0;
            }
            piVar1 = (int *)*puVar3;
            if (piVar1 != (int *)0x0) break;
            iVar6 = iVar6 + 1;
            puVar3 = puVar3 + 1;
          }
        }
        bVar7 = iVar2 != 0;
        iVar2 = iVar2 + -1;
        iVar4 = iVar4 + -1 + (uint)bVar7;
      } while (iVar2 != 0 || iVar4 != 0);
    }
  }
  return piVar1;
}
