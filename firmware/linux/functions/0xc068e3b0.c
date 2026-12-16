// 功能：按 family/daddr/spi/proto 查 SA：哈希定位后遍历桶，匹配地址与 SPI，命中则原子加引用。
// 名称：__xfrm_state_lookup
// 地址：0xc068e3b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __xfrm_state_lookup(int param_1,uint param_2,uint *param_3,uint param_4,byte param_5,
                       short param_6)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_5 ^ param_4;
  if (param_6 == 2) {
    uVar3 = *param_3;
    uVar5 = uVar5 ^ (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18);
  }
  else if (param_6 == 10) {
    uVar3 = param_3[2] ^ param_3[3];
    uVar5 = uVar5 ^ (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x6d8) +
                    ((uVar5 >> 0x14 ^ uVar5 >> 10 ^ uVar5) & *(uint *)(param_1 + 0x6dc)) * 4);
  do {
    if ((piVar2 == (int *)0x0) || (piVar2 + -4 == (int *)0x0)) {
      return 0;
    }
    if ((*(short *)((int)piVar2 + 0x8a) == param_6) &&
       ((piVar2[7] == param_4 && ((uint)*(byte *)(piVar2 + 8) == (uint)param_5)))) {
      if (param_6 == 10) {
        bVar1 = ((piVar2[3] == *param_3 && piVar2[4] == param_3[1]) && param_3[2] == piVar2[5]) &&
                param_3[3] == piVar2[6];
      }
      else {
        bVar1 = piVar2[3] == *param_3;
      }
      if ((bVar1) && ((piVar2[0x18] & param_2) == piVar2[0x17])) {
        piVar4 = piVar2 + 2;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar6 = *piVar4;
          if (iVar6 == 0) goto LAB_c068e450;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar6 + 1;
LAB_c068e450:
        if (iVar6 != 0) {
          return (int)(piVar2 + -4);
        }
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
