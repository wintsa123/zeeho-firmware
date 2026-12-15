// 功能：在父目录的 kernfs 子节点红黑树中定位 readdir 位置：若上次缓存的 pos 节点仍有效且匹配可复用，否则按 f_pos/ino 与目录名哈希在树中查找；跳过已删除节点并只返回当前 namespace 下的活动节点，找不到返回 NULL。
// 名称：kernfs_dir_pos
// 地址：0xc04cca14
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_dir_pos(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  if (param_5 != 0) {
    if (((-1 < *(int *)(param_5 + 4)) && (*(int *)(param_5 + 8) == param_2)) &&
       (param_4 == 0 && *(uint *)(param_5 + 0x20) == param_3)) {
      kernfs_put(param_5);
      goto LAB_c04cca82;
    }
    kernfs_put(param_5);
  }
  iVar2 = param_4 + -1 + (uint)(1 < param_3);
  bVar3 = iVar2 == 0;
  if (iVar2 == 0) {
    bVar3 = param_3 - 2 < 0x7ffffffd;
  }
  if (!bVar3) {
    return 0;
  }
  param_5 = *(int *)(param_2 + 0x2c);
  if (*(int *)(param_2 + 0x2c) == 0) {
    return 0;
  }
  do {
    uVar1 = *(uint *)(param_5 + 0x10);
    if (param_4 < (int)(uint)(param_3 < uVar1)) {
      iVar2 = *(int *)(param_5 + 8);
    }
    else {
      if ((int)(-(uint)(uVar1 < param_3) - param_4) < 0 ==
          (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(uVar1 < param_3)))) break;
      iVar2 = *(int *)(param_5 + 4);
    }
    if (iVar2 == 0) break;
    param_5 = iVar2;
  } while( true );
  param_5 = param_5 + -0x10;
  if (param_5 == 0) {
    return 0;
  }
LAB_c04cca82:
  do {
    if ((-1 < *(int *)(param_5 + 4)) && (*(int *)(param_5 + 0x1c) == param_1)) {
      return param_5;
    }
    param_5 = rb_next(param_5 + 0x10);
  } while ((param_5 != 0) && (param_5 = param_5 + -0x10, param_5 != 0));
  return 0;
}
