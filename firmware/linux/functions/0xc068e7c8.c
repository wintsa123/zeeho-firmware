// 功能：递增同源状态集合的 genid：遍历桶中同一地址/SPI/协议的状态并对其 genid 加一。
// 名称：__xfrm_state_bump_genids
// 地址：0xc068e7c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068e81a) */

void __xfrm_state_bump_genids(int param_1)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  sVar1 = *(short *)(param_1 + 0x9a);
  iVar5 = *(int *)(param_1 + 0x90);
  uVar6 = *(uint *)(param_1 + 0x6c);
  uVar4 = *(uint *)(param_1 + 0x70);
  piVar3 = piRam00000000;
  do {
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (((*(short *)((int)piVar3 + 0x9a) == sVar1) && (piVar3[0x24] == iVar5)) &&
       ((uVar6 & uVar4 & piVar3[0x1c]) == piVar3[0x1b])) {
      if (sVar1 == 10) {
        if (((piVar3[7] == *(int *)(param_1 + 0x1c) && piVar3[8] == *(int *)(param_1 + 0x20)) &&
            piVar3[9] == *(int *)(param_1 + 0x24)) && piVar3[10] == *(int *)(param_1 + 0x28)) {
          bVar2 = ((piVar3[0x27] == *(int *)(param_1 + 0x9c) &&
                   piVar3[0x28] == *(int *)(param_1 + 0xa0)) &&
                  piVar3[0x29] == *(int *)(param_1 + 0xa4)) &&
                  piVar3[0x2a] == *(int *)(param_1 + 0xa8);
          goto LAB_c068e85c;
        }
      }
      else if (piVar3[7] == *(int *)(param_1 + 0x1c)) {
        bVar2 = piVar3[0x27] == *(int *)(param_1 + 0x9c);
LAB_c068e85c:
        if (bVar2) {
          piVar3[0x1e] = piVar3[0x1e] + 1;
        }
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
