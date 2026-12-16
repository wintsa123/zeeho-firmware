// 功能：通用 llseek 带指定文件大小：按 whence 计算偏移并检查上下界与 FMODE_UNSIGNED_OFFSET，更新 f_pos 并重置预读状态
// 名称：generic_file_llseek_size
// 地址：0xc04921a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
generic_file_llseek_size
          (int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,uint param_7,int param_8,uint param_9,uint param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  switch(param_5) {
  case 1:
    if (param_3 != 0 || param_4 != 0) {
      uVar1 = *(uint *)(param_1 + 0x30);
      uVar2 = param_3 + uVar1;
      iVar3 = param_4 + *(int *)(param_1 + 0x34) + (uint)CARRY4(param_3,uVar1);
      if (((iVar3 < 0) && (-1 < *(int *)(param_1 + 0x20) << 0x12)) ||
         ((int)((param_8 - iVar3) - (uint)(param_7 < uVar2)) < 0 !=
          (SBORROW4(param_8,iVar3) != SBORROW4(param_8 - iVar3,(uint)(param_7 < uVar2))))) {
        uVar2 = 0xffffffea;
        iVar3 = -1;
      }
      else if (*(int *)(param_1 + 0x34) != iVar3 || uVar1 != uVar2) {
        *(uint *)(param_1 + 0x30) = uVar2;
        *(int *)(param_1 + 0x34) = iVar3;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      return CONCAT44(iVar3,uVar2);
    }
    param_3 = *(uint *)(param_1 + 0x30);
    param_4 = *(uint *)(param_1 + 0x34);
    goto LAB_c04921f0;
  case 2:
    bVar4 = CARRY4(param_3,param_9);
    param_3 = param_3 + param_9;
    param_4 = param_4 + param_10 + bVar4;
    if ((int)param_4 < 0) goto LAB_c049224a;
    goto LAB_c04921ce;
  case 3:
    bVar4 = param_10 <= param_4;
    if (param_4 == param_10) {
      bVar4 = param_9 <= param_3;
    }
    if (bVar4) {
LAB_c0492282:
      param_3 = 0xfffffffa;
      param_4 = 0xffffffff;
      goto LAB_c04921f0;
    }
    break;
  case 4:
    bVar4 = param_10 <= param_4;
    if (param_4 == param_10) {
      bVar4 = param_9 <= param_3;
    }
    if (bVar4) goto LAB_c0492282;
    param_3 = param_9;
    param_4 = param_10;
    goto LAB_c04921c6;
  }
LAB_c04921c6:
  if ((int)param_4 < 0) {
LAB_c049224a:
    if (*(int *)(param_1 + 0x20) << 0x12 < 0) goto LAB_c04921ce;
  }
  else {
LAB_c04921ce:
    if ((int)((param_8 - param_4) - (uint)(param_7 < param_3)) < 0 ==
        (SBORROW4(param_8,param_4) != SBORROW4(param_8 - param_4,(uint)(param_7 < param_3)))) {
      if (param_4 != *(uint *)(param_1 + 0x34) || param_3 != *(uint *)(param_1 + 0x30)) {
        *(uint *)(param_1 + 0x30) = param_3;
        *(uint *)(param_1 + 0x34) = param_4;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      goto LAB_c04921f0;
    }
  }
  param_3 = 0xffffffea;
  param_4 = 0xffffffff;
LAB_c04921f0:
  return CONCAT44(param_4,param_3);
}
