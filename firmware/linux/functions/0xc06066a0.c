// 功能：解析 HID 局部项：处理 Usage/Usage Minimum/Usage Maximum/Designator/Delimiter 等标签，把 usage 范围记录到解析器局部状态，非法项打印错误。
// 名称：hid_parser_local
// 地址：0xc06066a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hid_parser_local(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;

  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      uVar7 = *(uint *)(param_2 + 8);
      goto LAB_c06066d4;
    }
    if (cVar1 == '\x01') {
      uVar7 = (uint)*(byte *)(param_2 + 8);
      goto LAB_c06066d4;
    }
    uVar5 = *(undefined1 *)(param_2 + 6);
    switch(uVar5) {
    case 0:
      uVar7 = 0;
      break;
    case 1:
      uVar7 = 0;
      goto switchD_c06066da_caseD_1;
    case 2:
      uVar7 = 0;
      goto switchD_c06066da_caseD_2;
    default:
      goto switchD_c06066c2_caseD_3;
    case 10:
      goto switchD_c06066c2_caseD_a;
    }
switchD_c06066da_caseD_0:
    if (*(uint *)(param_1 + 0x1b0d8) < 2) {
      uVar3 = hid_add_usage(param_1,uVar7);
      return uVar3;
    }
LAB_c0606778:
    if (_DAT_c084b0a8 != 0) {
      printk(&DAT_c077e2ec,"drivers/hid/hid-core.c");
    }
    return 0;
  }
  uVar7 = (uint)*(ushort *)(param_2 + 8);
LAB_c06066d4:
  uVar5 = *(undefined1 *)(param_2 + 6);
  switch(uVar5) {
  case 0:
    goto switchD_c06066da_caseD_0;
  case 1:
switchD_c06066da_caseD_1:
    if (*(uint *)(param_1 + 0x1b0d8) < 2) {
      *(uint *)(param_1 + 0x1b0d0) = uVar7;
      return 0;
    }
    goto LAB_c0606778;
  case 2:
switchD_c06066da_caseD_2:
    if (*(uint *)(param_1 + 0x1b0d8) < 2) {
      iVar4 = *(int *)(param_1 + 0x1b0cc);
      uVar6 = *(uint *)(param_1 + 0x1b0d0);
      if (0x2fff < (iVar4 - uVar6) + uVar7) {
        iVar2 = *(int *)(param_1 + 0x1b0f0);
        if ((*(int *)(iVar2 + 0xcb4) != 0) || (*(int *)(iVar2 + 0xc90) != 0)) {
          dev_warn(iVar2 + 0xc88,"ignoring exceeding usage max\n");
          iVar4 = *(int *)(param_1 + 0x1b0cc);
          uVar6 = *(uint *)(param_1 + 0x1b0d0);
        }
        uVar7 = (uVar6 + 0x2fff) - iVar4;
        if (uVar7 == 0) {
          dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"no more usage index available\n");
          return 0xffffffff;
        }
      }
      do {
        if (uVar7 < uVar6) {
          return 0;
        }
        iVar4 = hid_add_usage(param_1,uVar6,*(undefined1 *)(param_2 + 4));
        uVar6 = uVar6 + 1;
      } while (iVar4 == 0);
      if (_DAT_c084b0a8 == 0) {
        return 0xffffffff;
      }
      printk(&DAT_c077e350,"drivers/hid/hid-core.c");
      return 0xffffffff;
    }
    goto LAB_c0606778;
  default:
switchD_c06066c2_caseD_3:
    if (_DAT_c084b0a8 == 0) {
      return 0;
    }
    printk(&DAT_c077e36c,"drivers/hid/hid-core.c",uVar5);
    return 0;
  case 10:
    if (uVar7 != 0) {
      if (*(int *)(param_1 + 0x1b0d4) == 0) {
        *(undefined4 *)(param_1 + 0x1b0d4) = 1;
        *(int *)(param_1 + 0x1b0d8) = *(int *)(param_1 + 0x1b0d8) + 1;
        return 0;
      }
      dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"nested delimiters\n");
      return 0xffffffff;
    }
switchD_c06066c2_caseD_a:
    if (*(int *)(param_1 + 0x1b0d4) == 0) {
      dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"bogus close delimiter\n");
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x1b0d4) = *(int *)(param_1 + 0x1b0d4) + -1;
    return 0;
  }
}
