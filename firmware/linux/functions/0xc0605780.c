// 功能：HID 描述符主项解析入口：处理 Input/Output/Feature/Collection/End Collection 等标签，调用 hid_add_field 建立字段与报告结构。
// 名称：hid_parser_main
// 地址：0xc0605780
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hid_parser_main(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;

  hid_concatenate_last_usage_page();
  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x02') {
    bVar4 = (byte)*(undefined2 *)(param_2 + 8);
  }
  else if (cVar1 == '\x04') {
    bVar4 = (byte)*(undefined4 *)(param_2 + 8);
  }
  else if (cVar1 == '\x01') {
    bVar4 = *(byte *)(param_2 + 8);
  }
  else {
    bVar4 = 0;
  }
  switch(*(undefined1 *)(param_2 + 6)) {
  case 8:
    uVar7 = hid_add_field(param_1,0);
    break;
  case 9:
    uVar7 = hid_add_field(param_1,1);
    break;
  case 10:
    uVar8 = *(undefined4 *)(param_1 + 0xcc);
    uVar6 = (uint)bVar4;
    iVar5 = *(int *)(param_1 + 0x1b0ec);
    iVar2 = *(int *)(param_1 + 0x1b0f0);
    if (iVar5 == 4) {
      uVar7 = 0xffffffea;
      dev_err(iVar2 + 0xc88,"collection stack overflow\n");
    }
    else {
      if (*(int *)(iVar2 + 0x18) == *(int *)(iVar2 + 0x14)) {
        __dest = (void *)__kmalloc(*(int *)(iVar2 + 0x18) * 0x18,0x24000c0);
        if (__dest == (void *)0x0) {
          uVar7 = 0xfffffff4;
          dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"failed to reallocate collection array\n");
          break;
        }
        iVar5 = *(int *)(param_1 + 0x1b0f0);
        mmiocpy(__dest,*(void **)(iVar5 + 0x10),*(int *)(iVar5 + 0x14) * 0xc);
        iVar2 = *(int *)(iVar5 + 0x14) * 0xc;
        if (iVar2 != 0) {
          __memzero((void *)((int)__dest + iVar2));
          iVar5 = *(int *)(param_1 + 0x1b0f0);
        }
        kfree(*(undefined4 *)(iVar5 + 0x10));
        *(void **)(*(int *)(param_1 + 0x1b0f0) + 0x10) = __dest;
        *(int *)(*(int *)(param_1 + 0x1b0f0) + 0x14) =
             *(int *)(*(int *)(param_1 + 0x1b0f0) + 0x14) << 1;
        iVar5 = *(int *)(param_1 + 0x1b0ec);
        iVar2 = *(int *)(param_1 + 0x1b0f0);
      }
      *(int *)(param_1 + 0x1b0ec) = iVar5 + 1;
      iVar3 = *(int *)(iVar2 + 0x18);
      *(int *)(param_1 + (iVar5 + 0x6c36) * 4 + 4) = iVar3;
      *(int *)(iVar2 + 0x18) = iVar3 + 1;
      iVar5 = *(int *)(iVar2 + 0x10) + iVar3 * 0xc;
      *(uint *)(*(int *)(iVar2 + 0x10) + iVar3 * 0xc) = uVar6;
      uVar7 = (uint)(uVar6 == 1);
      *(undefined4 *)(iVar5 + 4) = uVar8;
      *(int *)(iVar5 + 8) = *(int *)(param_1 + 0x1b0ec) + -1;
      if (uVar6 == 1) {
        uVar7 = 0;
        *(int *)(*(int *)(param_1 + 0x1b0f0) + 0x1c) =
             *(int *)(*(int *)(param_1 + 0x1b0f0) + 0x1c) + 1;
      }
    }
    break;
  case 0xb:
    uVar7 = hid_add_field(param_1,2);
    break;
  case 0xc:
    if (*(int *)(param_1 + 0x1b0ec) == 0) {
      uVar7 = 0xffffffea;
      dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"collection stack underflow\n");
    }
    else {
      uVar7 = 0;
      *(int *)(param_1 + 0x1b0ec) = *(int *)(param_1 + 0x1b0ec) + -1;
    }
    break;
  default:
    uVar7 = 0;
    dev_err(*(int *)(param_1 + 0x1b0f0) + 0xc88,"unknown main item tag 0x%x\n",
            *(undefined1 *)(param_2 + 6));
  }
  __memzero(param_1 + 0xcc,0x1b010);
  return uVar7;
}
