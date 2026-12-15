// 功能：向 sysfs 目录添加属性文件的底层实现：根据 attr 类型与能力（是否二进制、show/store/mmap、模式位 0x1000）选择对应的 kernfs_ops 表，普通属性大小设 0x1000，二进制属性用 attr->size；调用 __kernfs_create_file(parent,name, mode&0x1ff, mode, ops, 0, attr, attr, ns) 创建节点；创建返回 -EEXIST 时调用 sysfs_warn_dup 并返回错误；parent 或 kobj 缺失时 warn 并返回 -EINVAL(-22)。
// 名称：sysfs_add_file_mode_ns
// 地址：0xc04ce89c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysfs_add_file_mode_ns
               (int param_1,undefined4 *param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_3 == 0) {
    piVar2 = *(int **)((*(undefined4 **)(param_1 + 0x40))[5] + 4);
    if (piVar2 == (int *)0x0) {
      warn_slowpath_fmt("fs/sysfs/file.c",0x106,&DAT_c0758090,**(undefined4 **)(param_1 + 0x40));
      return 0xffffffea;
    }
    if (*piVar2 == 0) {
      if (piVar2[1] == 0) {
        puVar3 = &DAT_c06d6cd0;
        uVar5 = 0x1000;
      }
      else {
        puVar3 = &UNK_c06d6cf4;
        uVar5 = 0x1000;
        if ((param_4 & 0x1000) == 0) {
          puVar3 = &DAT_c06d6da8;
        }
      }
    }
    else if (piVar2[1] == 0) {
      puVar3 = &UNK_c06d6d18;
      uVar5 = 0x1000;
      if ((param_4 & 0x1000) == 0) {
        puVar3 = &DAT_c06d6d60;
      }
    }
    else {
      puVar3 = &UNK_c06d6d3c;
      uVar5 = 0x1000;
      if ((param_4 & 0x1000) == 0) {
        puVar3 = &DAT_c06d6d84;
      }
    }
  }
  else {
    puVar3 = &DAT_c06d6c88;
    if (param_2[6] == 0) {
      if (param_2[4] == 0) {
        puVar3 = &UNK_c06d6c64;
        if (param_2[5] == 0) {
          puVar3 = &DAT_c06d6cd0;
        }
      }
      else {
        puVar3 = &UNK_c06d6cac;
        if (param_2[5] == 0) {
          puVar3 = &DAT_c06d6c40;
        }
      }
    }
    uVar5 = param_2[2];
  }
  uVar1 = __kernfs_create_file
                    (param_1,*param_2,param_4 & 0x1ff,param_4,uVar5,0,puVar3,param_2,param_5,0);
  uVar4 = 0;
  if ((0xfffff000 < uVar1) && (uVar4 = uVar1, uVar1 == 0xffffffef)) {
    sysfs_warn_dup(param_1,*param_2);
  }
  return uVar4;
}
