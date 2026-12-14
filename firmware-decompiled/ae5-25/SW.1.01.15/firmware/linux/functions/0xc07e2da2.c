// 功能：初始化模块参数 sysfs 接口：创建 module kset，为内核内置参数建立模块 kobject 与属性分组，注册每个参数文件并处理冲突与回滚。
// 名称：param_sysfs_init
// 地址：0xc07e2da2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 param_sysfs_init(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  char *__s;
  int iVar7;
  char acStack_5c [64];

  _DAT_c08384d4 = kset_create_and_add("module",&DAT_c06d0160,0);
  if (_DAT_c08384d4 == 0) {
    printk(&DAT_c074e304,"kernel/params.c",0x3ec);
    uVar2 = 0xfffffff4;
  }
  else {
    _DAT_c08384d8 = 1;
    piVar6 = &DAT_c07ba708;
    while (piVar6 < &UNK_c07ba720) {
      piVar5 = piVar6 + 1;
      iVar7 = *piVar6;
      iVar3 = locate_module_kobject(*(undefined4 *)(iVar7 + 0x1c));
      piVar6 = piVar5;
      if (iVar3 != 0) {
        iVar7 = sysfs_create_file_ns(iVar3,iVar7,0);
        if ((iVar7 != 0) && (DAT_c0834707 == '\0')) {
          DAT_c0834707 = '\x01';
          warn_slowpath_null("kernel/params.c",0x394);
        }
        kobject_uevent(iVar3,0);
        kobject_put(iVar3);
      }
    }
    for (piVar6 = &DAT_c07b9844; piVar6 < &DAT_c07ba708; piVar6 = piVar6 + 5) {
      if ((short)piVar6[3] != 0) {
        __s = (char *)*piVar6;
        pcVar4 = strchr(__s,0x2e);
        if (pcVar4 == (char *)0x0) {
          builtin_strncpy(acStack_5c,"kernel",7);
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = pcVar4 + (1 - (int)__s);
          strlcpy(acStack_5c,__s,pcVar4);
        }
        iVar3 = locate_module_kobject(acStack_5c);
        if (iVar3 != 0) {
          if (*(int *)(iVar3 + 0x2c) != 0) {
            sysfs_remove_group(iVar3,*(int *)(iVar3 + 0x2c) + 4);
          }
          iVar7 = add_sysfs_param(iVar3,piVar6,pcVar4 + *piVar6);
          if ((iVar7 != 0) ||
             (iVar7 = sysfs_create_group(iVar3,*(int *)(iVar3 + 0x2c) + 4), iVar7 != 0)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc07e2ece);
            (*pcVar1)();
          }
          kobject_uevent(iVar3,0);
          kobject_put(iVar3);
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
