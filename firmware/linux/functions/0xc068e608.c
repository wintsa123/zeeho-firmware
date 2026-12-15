// 功能：查找符合条件的已存在 SA：按 family/地址/spi 匹配哈希桶并验证状态、模式、mark 等条件。
// 名称：xfrm_stateonly_find
// 地址：0xc068e608
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc068e66a) */

int xfrm_stateonly_find(int param_1,uint param_2,int *param_3,int *param_4,ushort param_5,
                       char param_6,char param_7,uint param_8)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar5 = (uint)param_5;
  *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
  uVar6 = uVar5 ^ param_8;
  if (uVar5 == 2) {
    uVar3 = *param_3 + *param_4;
    uVar6 = uVar6 ^ (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18);
  }
  else if (uVar5 == 10) {
    uVar3 = param_4[2] ^ param_4[3] ^ param_3[2] ^ param_3[3];
    uVar6 = uVar6 ^ (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18);
  }
  piVar4 = *(int **)(*(int *)(param_1 + 0x6d0) +
                    ((uVar6 ^ uVar6 >> 0x10) & *(uint *)(param_1 + 0x6dc)) * 4);
  do {
    if (piVar4 == (int *)0x0) goto LAB_c068e774;
    if ((((*(ushort *)((int)piVar4 + 0x9a) == uVar5) && (piVar4[0x24] == param_8)) &&
        ((piVar4[0x1c] & param_2) == piVar4[0x1b])) &&
       (-1 < (int)((uint)*(byte *)((int)piVar4 + 0x99) << 0x1c))) {
      if (uVar5 == 2) {
        if ((*param_3 == piVar4[7]) &&
           (*param_4 == 0 || (piVar4[0x27] == 0 || *param_4 == piVar4[0x27]))) {
LAB_c068e742:
          if (((*(char *)(piVar4 + 0x25) == param_6) && (*(char *)(piVar4 + 0xc) == param_7)) &&
             (*(char *)(piVar4 + 0x21) == '\x02')) {
            piVar2 = piVar4 + 6;
            HintPreloadData(piVar2);
            do {
              ExclusiveAccess(piVar2);
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
LAB_c068e774:
            __local_bh_enable_ip(0xc068e774,0x200);
            return (int)piVar4;
          }
        }
      }
      else if ((uVar5 == 10) &&
              (iStack_3c = param_3[2],
              ((*param_3 == piVar4[7] && param_3[1] == piVar4[8]) && iStack_3c == piVar4[9]) &&
              piVar4[10] == param_3[3])) {
        iStack_3c = *param_4;
        iStack_2c = piVar4[0x27];
        iStack_38 = piVar4[0x28];
        iStack_34 = piVar4[0x29];
        iStack_30 = piVar4[0x2a];
        if (((((iStack_3c == iStack_2c && param_4[1] == iStack_38) && param_4[2] == iStack_34) &&
              param_4[3] == iStack_30) ||
            (((iStack_3c == 0 && param_4[1] == 0) && param_4[2] == 0) && param_4[3] == 0)) ||
           (((iStack_2c == 0 && iStack_38 == 0) && iStack_34 == 0) && iStack_30 == 0))
        goto LAB_c068e742;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
