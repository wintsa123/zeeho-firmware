// 功能：按用户提供的 flags 查找路径：getname_flags 复制路径名，path_lookupat 解析到 struct path，restore_nameidata 并 putname 释放。
// 名称：filename_lookup
// 地址：0xc049bef4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint filename_lookup(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,
                    undefined4 *param_5)

{
  uint uVar1;
  undefined1 auStack_a0 [24];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined1 auStack_60 [48];
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_20;

  if (param_2 < 0xfffff001) {
    if (param_5 != (undefined4 *)0x0) {
      uStack_88 = *param_5;
      uStack_84 = param_5[1];
      param_3 = param_3 | 0x2000;
    }
    puStack_64 = auStack_60;
    iStack_2c = *(int *)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x31c);
    uStack_68 = 0;
    if (iStack_2c != 0) {
      uStack_68 = *(undefined4 *)(iStack_2c + 0x38);
    }
    *(undefined1 **)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x31c) = auStack_a0;
    uStack_30 = param_2;
    uStack_20 = param_1;
    uVar1 = path_lookupat(auStack_a0,param_3 | 0x40,param_4);
    if (uVar1 == 0xfffffff6) {
      uVar1 = path_lookupat(auStack_a0,param_3,param_4);
    }
    if (uVar1 == 0xffffff8c) {
      uVar1 = path_lookupat(auStack_a0,param_3 | 0x20,param_4);
    }
    restore_nameidata();
    putname(param_2);
    param_2 = uVar1;
  }
  return param_2;
}
