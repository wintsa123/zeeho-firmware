// 功能：计算绝对坐标轴的物理分辨率：根据 field 的 logical/physical min/max 与 unit 指数，按 HID 规范换算单位并返回分辨率。
// 名称：hidinput_calc_abs_res
// 地址：0xc06071a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
hidinput_calc_abs_res(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c);
  iVar7 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
  iVar3 = iVar7;
  if (0 < iVar7) {
    iVar3 = iVar5;
  }
  if (0 < iVar3) {
    iVar6 = *(int *)(param_1 + 0x3c);
    iVar3 = iVar5;
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 0x30:
    case 0x31:
    case 0x35:
    case 0x36:
    case 0x3c:
    case 0x3d:
      if (*(int *)(param_1 + 0x40) == 0x11) {
        iVar6 = iVar6 + 1;
      }
      else {
        if (*(int *)(param_1 + 0x40) != 0x13) {
          return 0;
        }
        if (iVar7 * 0xfe < iVar7) {
          return 0;
        }
        iVar6 = iVar6 + -1;
        iVar7 = iVar7 * 0xfe;
      }
      break;
    case 3:
    case 4:
    case 5:
    case 0x1a:
    case 0x1b:
      if (*(int *)(param_1 + 0x40) == 0x14) {
        iVar3 = iVar5 * 0x23d;
        if (iVar3 < iVar5) {
          return 0;
        }
        iVar6 = iVar6 + 1;
      }
      else if (*(int *)(param_1 + 0x40) != 0x12) {
        return 0;
      }
      break;
    default:
      goto switchD_c06071bc_caseD_6;
    }
    if (iVar6 < 0) {
      bVar1 = iVar3 <= iVar3 * 10;
      iVar3 = iVar3 * 10;
      if (bVar1) {
        do {
          iVar6 = iVar6 + 1;
          iVar5 = iVar3 * 10;
          if (iVar6 == 0) goto LAB_c0607246;
          bVar1 = iVar3 <= iVar5;
          iVar3 = iVar5;
        } while (bVar1);
      }
    }
    else {
      iVar5 = iVar3;
      if (iVar6 == 0) {
LAB_c0607246:
        iVar6 = 0;
        if (iVar3 < 1) {
          iVar6 = iVar7 - (iVar7 >> 0x1f);
          iVar4 = -(iVar7 / 2);
        }
        else {
          iVar4 = iVar7 >> 1;
        }
        uVar2 = __divsi3(iVar3 + iVar4,iVar7,iVar5,iVar6,param_4);
        return uVar2;
      }
      iVar4 = iVar7 * 10;
      if (iVar7 * 9 < 0 == SBORROW4(iVar4,iVar7)) {
        do {
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            iVar7 = iVar4;
            goto LAB_c0607246;
          }
          bVar1 = iVar4 <= iVar4 * 10;
          iVar4 = iVar4 * 10;
        } while (bVar1);
      }
    }
  }
switchD_c06071bc_caseD_6:
  return 0;
}
