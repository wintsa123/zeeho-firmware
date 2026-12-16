// 功能：相对指定 root 打开文件：getname_kernel 包装路径名，设置 path_openat 的 root/flags（LOOKUP_ROOT），解析并打开后恢复 nameidata、putname，返回 file。
// 名称：do_file_open_root
// 地址：0xc049c5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_file_open_root(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_a0 [24];
  undefined4 uStack_88;
  uint *puStack_84;
  undefined4 uStack_68;
  undefined1 *puStack_64;
  undefined1 auStack_60 [48];
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_20;

  uVar3 = *(uint *)(param_4 + 0x10);
  if (((*param_1 & 0x700000) == 0x600000) && (*(int *)(param_4 + 0xc) << 0x17 < 0)) {
    uVar1 = 0xffffffd8;
  }
  else {
    uStack_88 = param_2;
    puStack_84 = param_1;
    uVar1 = getname_kernel(param_3);
    if (uVar1 < 0xfffff001) {
      puStack_64 = auStack_60;
      uStack_20 = 0xffffffff;
      iStack_2c = *(int *)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x31c);
      uStack_68 = 0;
      if (iStack_2c != 0) {
        uStack_68 = *(undefined4 *)(iStack_2c + 0x38);
      }
      *(undefined1 **)(*(int *)(((uint)auStack_a0 & 0xffffe000) + 0xc) + 0x31c) = auStack_a0;
      uStack_30 = uVar1;
      uVar2 = path_openat(auStack_a0,param_4,uVar3 | 0x2040);
      if (uVar2 == 0xfffffff6) {
        uVar2 = path_openat(auStack_a0,param_4,uVar3 | 0x2000);
      }
      if (uVar2 == 0xffffff8c) {
        uVar2 = path_openat(auStack_a0,param_4,uVar3 | 0x2020);
      }
      restore_nameidata();
      putname(uVar1);
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
