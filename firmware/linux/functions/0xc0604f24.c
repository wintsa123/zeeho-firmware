// 功能：打开并解析 HID 报告描述符：按类型解析项并建立字段表，随后调用驱动 report_fixup 修正，首次解析失败则释放已分配结构。
// 名称：hid_open_report
// 地址：0xc0604f24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hid_open_report(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  byte bStack_27;
  undefined1 uStack_26;

  if (param_1[0x372] << 0x1e < 0) {
    warn_slowpath_null("drivers/hid/hid-core.c",0x3fd);
    return 0xfffffff0;
  }
  if (*param_1 == 0) {
    warn_slowpath_null("drivers/hid/hid-core.c",0x401);
    return 0xffffffed;
  }
  iStack_30 = param_1[1];
  iVar1 = kmemdup(*param_1,iStack_30,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar2 = iVar1;
  if (*(code **)(param_1[0x370] + 0x2c) != (code *)0x0) {
    iVar2 = (**(code **)(param_1[0x370] + 0x2c))(param_1,iVar1,&iStack_30);
  }
  iVar2 = kmemdup(iVar2,iStack_30,0x24000c0);
  kfree(iVar1);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  param_1[2] = iVar2;
  param_1[3] = iStack_30;
  iVar3 = vzalloc(0x1b0f8);
  iVar1 = iStack_30;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 0x1b0f0) = param_1;
    iVar4 = kmem_cache_alloc(_DAT_c084249c,0x24080c0);
    iVar1 = iVar1 + iVar2;
    param_1[4] = iVar4;
    if (iVar4 != 0) {
      param_1[5] = 0x10;
      do {
        iVar4 = fetch_item(iVar2,iVar1,&iStack_2c);
        if (iVar4 == 0) {
          uVar5 = 0xffffffea;
          dev_err(param_1 + 0x322,"item fetching failed at offset %u/%u\n",
                  iStack_30 - (iVar1 - iVar2));
          goto LAB_c060501a;
        }
        if (iStack_2c != 0) {
          uVar5 = 0xffffffea;
          dev_err(param_1 + 0x322,"unexpected long global item\n");
          goto LAB_c060501a;
        }
        iVar2 = (*(code *)(&PTR_hid_parser_main_1_c06f3d50)[bStack_27])(iVar3,&iStack_2c);
        if (iVar2 != 0) {
          uVar5 = 0xffffffea;
          dev_err(param_1 + 0x322,"item %u %u %u %u parsing failed\n",iStack_2c,uStack_28,bStack_27,
                  uStack_26);
          goto LAB_c060501a;
        }
        iVar2 = iVar4;
      } while (iVar1 != iVar4);
      if (*(int *)(iVar3 + 0x1b0ec) == 0) {
        if (*(int *)(iVar3 + 0x1b0d4) == 0) {
          vfree(iVar3);
          param_1[0x372] = param_1[0x372] | 2;
          return 0;
        }
        uVar5 = 0xffffffea;
        dev_err(param_1 + 0x322,"unbalanced delimiter at end of report description\n");
      }
      else {
        uVar5 = 0xffffffea;
        dev_err(param_1 + 0x322,"unbalanced collection at end of report description\n");
      }
      goto LAB_c060501a;
    }
  }
  uVar5 = 0xfffffff4;
LAB_c060501a:
  vfree(iVar3);
  hid_close_report(param_1);
  return uVar5;
}
