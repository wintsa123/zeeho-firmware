// 功能：解析原始输入报告并分发给上层：按报告 ID 找到 hid_report，逐字段复制数据更新 value，再按报告类型调用 hidraw 或 input 事件，最后清除缓冲。
// 名称：hid_report_raw_event
// 地址：0xc0606158
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_report_raw_event(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int *__src;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piStack_4c;
  uint uStack_48;
  int *piStack_44;
  int iStack_38;

  iVar1 = hid_get_report(param_1 + 0x38 + param_2 * 0x40c,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x38 + param_2 * 0x40c) == 0) {
    uVar4 = (*(int *)(iVar1 + 0x414) - 1U >> 3) + 1;
    uVar7 = param_4;
    iStack_38 = param_3;
  }
  else {
    iStack_38 = param_3 + 1;
    uVar7 = param_4 - 1;
    uVar4 = (*(int *)(iVar1 + 0x414) - 1U >> 3) + 1;
    if (0x1fff < uVar4) {
      uVar4 = 0x1fff;
      goto LAB_c06061a2;
    }
  }
  if (0x1fff < uVar4) {
    uVar4 = 0x2000;
  }
LAB_c06061a2:
  if (uVar7 < uVar4) {
    if (_DAT_c084b0a8 != 0) {
      printk(&DAT_c077e240,"drivers/hid/hid-core.c",*(undefined4 *)(iVar1 + 8),uVar7,uVar4);
    }
    __memzero(iStack_38 + uVar7,uVar4 - uVar7);
  }
  iVar6 = *(int *)(param_1 + 0xdcc);
  if ((iVar6 << 0x1e < 0) && (*(code **)(param_1 + 0xf04) != (code *)0x0)) {
    (**(code **)(param_1 + 0xf04))(param_1,iVar1);
    iVar6 = *(int *)(param_1 + 0xdcc);
  }
  if (iVar6 << 0x1d < 0) {
    iVar6 = hidraw_report_event(param_1,param_3,param_4);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = *(int *)(param_1 + 0xdcc);
  }
  if (iVar6 != 4) {
    if (*(int *)(iVar1 + 0x410) != 0) {
      piStack_44 = (int *)(iVar1 + 0xc);
      uStack_48 = 0;
      do {
        piStack_44 = piStack_44 + 1;
        iVar9 = *piStack_44;
        iVar13 = *(int *)(iVar9 + 0x20);
        iVar10 = *(int *)(iVar9 + 0x2c);
        iVar6 = *(int *)(iVar9 + 0x30);
        iVar12 = *(int *)(iVar9 + 0x18);
        iVar11 = *(int *)(iVar9 + 0x1c);
        __src = (int *)__kmalloc(iVar13 << 2,0x2080020);
        if (__src != (int *)0x0) {
          if (iVar13 != 0) {
            piStack_4c = __src + -1;
            iVar14 = 0;
            do {
              if (iVar10 < 0) {
                uVar2 = hid_field_extract(param_1,iStack_38,iVar12,iVar11);
                iVar3 = snto32(uVar2,iVar11);
              }
              else {
                iVar3 = hid_field_extract(param_1,iStack_38,iVar12,iVar11);
              }
              iVar14 = iVar14 + 1;
              iVar12 = iVar12 + iVar11;
              piStack_4c = piStack_4c + 1;
              *piStack_4c = iVar3;
              uVar7 = (uint)(iVar3 <= iVar6);
              if (iVar3 < iVar10) {
                uVar7 = 0;
              }
              uVar4 = *(uint *)(iVar9 + 0x14);
              if ((((uVar7 & (uVar4 ^ 2) >> 1) != 0) &&
                  ((uint)(iVar3 - iVar10) < *(uint *)(iVar9 + 0x10))) &&
                 (*(int *)(*(int *)(iVar9 + 0xc) + (iVar3 - iVar10) * 0x14) == 0x70001))
              goto LAB_c060629e;
            } while (iVar13 != iVar14);
            iVar11 = 0;
            do {
              if ((int)(uVar4 << 0x1e) < 0) {
                hid_process_event(param_1,iVar9,iVar11 * 0x14 + *(int *)(iVar9 + 0xc),__src[iVar11],
                                  param_5);
              }
              else {
                iVar12 = *(int *)(*(int *)(iVar9 + 0x28) + iVar11 * 4);
                if (((iVar10 <= iVar12 && iVar12 <= iVar6) &&
                    ((uint)(iVar12 - iVar10) < *(uint *)(iVar9 + 0x10))) &&
                   (iVar14 = (iVar12 - iVar10) * 0x14, *(int *)(*(int *)(iVar9 + 0xc) + iVar14) != 0
                   )) {
                  piVar5 = __src;
                  iVar3 = iVar13;
                  do {
                    iVar3 = iVar3 + -1;
                    if (iVar12 == *piVar5) goto LAB_c060632a;
                    piVar5 = piVar5 + 1;
                  } while (iVar3 != 0);
                  hid_process_event(param_1,iVar9,*(int *)(iVar9 + 0xc) + iVar14,0,param_5);
                }
LAB_c060632a:
                iVar12 = __src[iVar11];
                if (((iVar12 <= iVar6 && iVar10 <= iVar12) &&
                    ((uint)(iVar12 - iVar10) < *(uint *)(iVar9 + 0x10))) &&
                   (iVar14 = (iVar12 - iVar10) * 0x14, *(int *)(*(int *)(iVar9 + 0xc) + iVar14) != 0
                   )) {
                  piVar5 = *(int **)(iVar9 + 0x28);
                  iVar3 = iVar13;
                  do {
                    iVar3 = iVar3 + -1;
                    if (iVar12 == *piVar5) goto LAB_c0606344;
                    piVar5 = piVar5 + 1;
                  } while (iVar3 != 0);
                  hid_process_event(param_1,iVar9,*(int *)(iVar9 + 0xc) + iVar14,1,param_5);
                }
              }
LAB_c0606344:
              iVar11 = iVar11 + 1;
              if (iVar13 == iVar11) break;
              uVar4 = *(uint *)(iVar9 + 0x14);
            } while( true );
          }
          mmiocpy(*(void **)(iVar9 + 0x28),__src,iVar13 << 2);
LAB_c060629e:
          kfree(__src);
        }
        uStack_48 = uStack_48 + 1;
      } while (uStack_48 < *(uint *)(iVar1 + 0x410));
      if ((*(int *)(param_1 + 0xdc0) != 0) &&
         (pcVar8 = *(code **)(*(int *)(param_1 + 0xdc0) + 0x28), pcVar8 != (code *)0x0)) {
        (*pcVar8)(param_1,iVar1);
      }
      iVar6 = *(int *)(param_1 + 0xdcc);
    }
    if (iVar6 << 0x1f < 0) {
      hidinput_report_event(param_1,iVar1);
    }
  }
  return 0;
}
