// 功能：在 MMU 页表中向后调整索引，跳过页表描述的连续段并定位目标页号。
// 名称：_AdjustIndex
// 地址：0xc0579630
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _AdjustIndex(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x44);
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (param_4 <= *(uint *)(param_1 + 0x1c)) {
    uVar1 = param_4;
  }
  if (param_2 < uVar1) {
    if (param_3 == 0) {
      do {
        uVar3 = *(uint *)(iVar2 + param_2 * 4);
        if ((uVar3 & 0xf0) == 0x10) {
          if (param_4 <= param_2 + 1) break;
          param_2 = uVar3 >> 8;
        }
        else {
          if ((uVar3 & 0xf0) != 0x20) {
            return 0xfffffff0;
          }
          if ((uVar3 >> 8 != 0) && (param_4 <= (uVar3 >> 8) + param_2)) break;
          param_2 = *(uint *)(param_2 * 4 + iVar2 + 4);
        }
      } while (param_2 < uVar1);
    }
    else {
      do {
        while( true ) {
          uVar3 = *(uint *)(iVar2 + param_2 * 4);
          if ((uVar3 & 0xf0) == 0x10) break;
          if ((uVar3 & 0xf0) != 0x20) {
            return 0xfffffff0;
          }
          if (((param_3 < uVar3 >> 8) && (param_4 <= (uVar3 >> 8) + (param_2 - param_3))) ||
             (param_2 = *(uint *)(param_2 * 4 + iVar2 + 4), uVar1 <= param_2)) goto LAB_c05796a8;
        }
        param_2 = uVar3 >> 8;
      } while (param_2 < uVar1);
    }
  }
LAB_c05796a8:
  *param_5 = param_2;
  return 0;
}
