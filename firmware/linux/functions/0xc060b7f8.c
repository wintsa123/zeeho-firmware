// 功能：把 HID usage 编码解析为可读的页面.用途名称，按 usage 表查找并输出到 seq_file，未命中时输出 Undefined 和十六进制。
// 名称：hid_resolv_usage
// 地址：0xc060b7f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * hid_resolv_usage(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  uint *puVar6;
  char *param0;
  uint param3;

  param3 = param_1 >> 0x10;
  param0 = (char *)0x0;
  if ((param_2 == 0) &&
     (param0 = (char *)kmem_cache_alloc(_DAT_c08424b8,0x2088020,param_3,0xc0842494,param_4),
     param0 == (char *)0x0)) {
LAB_c060b94e:
    printk(&DAT_c077e6d4);
    param0 = (char *)0x0;
  }
  else {
    pcVar4 = "Undefined";
    puVar6 = (uint *)&UNK_c06f638c;
    uVar3 = 0;
    while (param3 != uVar3) {
      pcVar4 = (char *)puVar6[5];
      if (pcVar4 == (char *)0x0) {
        if (param_2 == 0) {
          snprintf(param0,0x200,"%04x",param3);
          goto LAB_c060b848;
        }
        seq_printf(param_2,&DAT_c077e700,param3);
        if ((char *)0xfffff000 < param0) goto LAB_c060b94e;
        goto LAB_c060b8cc;
      }
      puVar6 = puVar6 + 3;
      uVar3 = *puVar6;
    }
    if (param_2 == 0) {
      snprintf(param0,0x200,"%s",pcVar4);
LAB_c060b848:
      if ((char *)0xfffff000 < param0) goto LAB_c060b94e;
      sVar1 = strlen(param0);
      snprintf(param0 + sVar1,0x200 - sVar1 & ~((int)(0x200 - sVar1) >> 0x1f),".");
      iVar2 = sVar1 + 1;
    }
    else {
      seq_printf(param_2,"%s",pcVar4);
      param0 = (char *)0x0;
LAB_c060b8cc:
      seq_printf(param_2,".");
      iVar2 = 0;
    }
    pcVar4 = "GenericDesktop";
    uVar3 = 0;
    puVar5 = &UNK_c06f638c;
    while (param3 != uVar3) {
      if (pcVar4 == (char *)0x0) goto joined_r0xc060b8e2;
      pcVar4 = *(char **)(puVar5 + 0x20);
      uVar3 = *(uint *)(puVar5 + 0xc);
      puVar5 = puVar5 + 0xc;
    }
    if (pcVar4 != (char *)0x0) {
      do {
        if (*(uint *)(puVar5 + 0x10) == 0) break;
        if (*(uint *)(puVar5 + 0x10) == (param_1 & 0xffff)) {
          if (param_2 == 0) {
            snprintf(param0 + iVar2,0x1ffU - iVar2 & ~((int)(0x1ffU - iVar2) >> 0x1f),"%s",pcVar4);
            return param0;
          }
          seq_printf(param_2,"%s",pcVar4);
          return param0;
        }
        pcVar4 = *(char **)(puVar5 + 0x20);
        puVar5 = puVar5 + 0xc;
      } while (pcVar4 != (char *)0x0);
    }
joined_r0xc060b8e2:
    if (param_2 == 0) {
      snprintf(param0 + iVar2,0x1ffU - iVar2 & ~((int)(0x1ffU - iVar2) >> 0x1f),"%04x",
               param_1 & 0xffff);
      return param0;
    }
    seq_printf(param_2,&DAT_c077e700);
  }
  return param0;
}
