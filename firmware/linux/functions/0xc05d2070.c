// 功能：创建配置目录项：解析 name.attr 形式，按配置名创建 config_group 并 kstrtou8 解析配置值，设置配置描述符属性，调用 usb_add_config_only 绑定配置。
// 名称：config_desc_make
// 地址：0xc05d2070
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int config_desc_make(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack_39;
  char acStack_38 [40];

  iVar1 = snprintf(acStack_38,0x28,"%s",param_2);
  if (iVar1 < 0x28) {
    pcVar2 = strchr(acStack_38,0x2e);
    if (pcVar2 == (char *)0x0) {
      printk(&DAT_c0775d8c);
      iVar1 = -0x16;
    }
    else {
      *pcVar2 = '\0';
      if (acStack_38[0] == '\0') {
        iVar1 = -0x16;
      }
      else {
        iVar1 = kstrtou8(pcVar2 + 1,0,&uStack_39);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar3 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
        if (iVar3 == 0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = kstrdup(acStack_38,0x24000c0);
          *(int *)(iVar3 + 0xa8) = iVar1;
          if (iVar1 == 0) {
            iVar1 = -0xc;
          }
          else {
            *(int *)(iVar3 + 0xa0) = iVar3 + 0xa0;
            *(int *)(iVar3 + 0xa4) = iVar3 + 0xa0;
            *(undefined1 *)(iVar3 + 0xbc) = uStack_39;
            *(undefined2 *)(iVar3 + 0xc0) = 2;
            *(undefined1 *)(iVar3 + 0xbe) = 0x80;
            *(int *)(iVar3 + 0x11c) = iVar3 + 0x11c;
            *(int *)(iVar3 + 0x120) = iVar3 + 0x11c;
            config_group_init_type_name(iVar3,param_2,&DAT_c08297cc);
            config_group_init_type_name(iVar3 + 0x50,"strings",&DAT_c08297e0);
            piVar4 = *(int **)(iVar3 + 0x44);
            *(int *)(iVar3 + 0x44) = iVar3 + 0x98;
            *(int *)(iVar3 + 0x98) = iVar3 + 0x40;
            *(int **)(iVar3 + 0x9c) = piVar4;
            *piVar4 = iVar3 + 0x98;
            iVar1 = usb_add_config_only(param_1 + 0x1b4,iVar3 + 0xa8);
            if (iVar1 == 0) {
              return iVar3;
            }
          }
          kfree(*(undefined4 *)(iVar3 + 0xa8));
          kfree(iVar3);
        }
      }
    }
  }
  else {
    iVar1 = -0x24;
  }
  return iVar1;
}
