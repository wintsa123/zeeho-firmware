// 功能：创建 sysfs 属性组的核心路径：校验 kobject 与组属性表，创建或复用组目录，遍历普通属性和二进制属性并按 is_visible 计算权限后 sysfs_add_file_mode_ns；任一失败 remove_files 并删除新建目录，最后 kernfs_put。
// 名称：internal_create_group
// 地址：0xc04cee78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint internal_create_group(undefined4 *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;

  if (param_1 == (undefined4 *)0x0) {
LAB_c04cf064:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cf064);
    (*pcVar1)();
  }
  uVar2 = param_1[6];
  if (param_2 == 0) {
    if (uVar2 == 0) goto LAB_c04cf064;
  }
  else if (uVar2 == 0) {
    return 0xffffffea;
  }
  if ((param_3[3] == 0) && (param_3[4] == 0)) {
    puVar3 = (undefined1 *)*param_3;
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_c07556d8;
    }
    warn_slowpath_fmt("fs/sysfs/group.c",0x77,
                      "sysfs: (bin_)attrs not set by subsystem for group: %s/%s\n",*param_1,puVar3);
    return 0xffffffea;
  }
  if (*param_3 == 0) {
    kernfs_get(uVar2);
    puVar6 = (undefined4 *)param_3[3];
  }
  else {
    uVar2 = kernfs_create_dir_ns(uVar2,*param_3,0x1ed,param_1,0);
    if (0xfffff000 < uVar2) {
      if (uVar2 == 0xffffffef) {
        sysfs_warn_dup(param_1[6],*param_3);
        return 0xffffffef;
      }
      return uVar2;
    }
    kernfs_get(uVar2);
    puVar6 = (undefined4 *)param_3[3];
  }
  if ((puVar6 != (undefined4 *)0x0) && (puVar4 = (undefined4 *)*puVar6, puVar4 != (undefined4 *)0x0)
     ) {
    iVar7 = 0;
    do {
      uVar5 = (uint)*(ushort *)(puVar4 + 1);
      if (param_2 != 0) {
        kernfs_remove_by_name_ns(uVar2,*puVar4,0);
      }
      if (((code *)param_3[1] == (code *)0x0) ||
         (uVar5 = (*(code *)param_3[1])(param_1,*puVar6,iVar7), uVar5 != 0)) {
        if ((uVar5 & 0xffffee4b) != 0) {
          warn_slowpath_fmt("fs/sysfs/group.c",0x3b,"Attribute %s: Invalid permissions 0%o\n",
                            *(undefined4 *)*puVar6,uVar5);
        }
        uVar5 = sysfs_add_file_mode_ns(uVar2,*puVar6,0,uVar5 & 0x11b4,0);
        if (uVar5 != 0) goto LAB_c04cefe6;
      }
      puVar6 = puVar6 + 1;
      puVar4 = (undefined4 *)*puVar6;
      iVar7 = iVar7 + 1;
    } while (puVar4 != (undefined4 *)0x0);
  }
  puVar6 = (undefined4 *)param_3[4];
  if ((puVar6 != (undefined4 *)0x0) && (puVar4 = (undefined4 *)*puVar6, puVar4 != (undefined4 *)0x0)
     ) {
    iVar7 = 0;
    do {
      uVar5 = (uint)*(ushort *)(puVar4 + 1);
      if (param_2 != 0) {
        kernfs_remove_by_name_ns(uVar2,*puVar4,0);
      }
      if (((code *)param_3[2] == (code *)0x0) ||
         (uVar5 = (*(code *)param_3[2])(param_1,*puVar6,iVar7), uVar5 != 0)) {
        if ((uVar5 & 0xffffee4b) != 0) {
          warn_slowpath_fmt("fs/sysfs/group.c",0x58,"Attribute %s: Invalid permissions 0%o\n",
                            *(undefined4 *)*puVar6,uVar5);
        }
        uVar5 = sysfs_add_file_mode_ns(uVar2,*puVar6,1,uVar5 & 0x11b4,0);
        if (uVar5 != 0) goto LAB_c04cefe6;
      }
      puVar6 = puVar6 + 1;
      puVar4 = (undefined4 *)*puVar6;
      iVar7 = iVar7 + 1;
    } while (puVar4 != (undefined4 *)0x0);
  }
  uVar5 = 0;
  goto LAB_c04cefd8;
LAB_c04cefe6:
  remove_files(uVar2,param_3);
  if (*param_3 != 0) {
    kernfs_remove(uVar2);
  }
LAB_c04cefd8:
  kernfs_put(uVar2);
  return uVar5;
}
