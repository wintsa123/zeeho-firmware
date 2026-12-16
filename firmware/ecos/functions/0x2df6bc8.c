// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02deaa98、FUN_ram_02def320、FUN_ram_02df28e2、FUN_ram_02df0812、FUN_ram_02df4320，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02df6bc8
// 地址：0x2df6bc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df6bc8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;

  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x439) = 1;
    *(char *)(param_1 + 0x43a) = *(char *)(param_1 + 0x43a) + '\x01';
  }
  else {
    *(undefined1 *)(param_1 + 0x439) = 0;
  }
  *(undefined4 *)(param_1 + 0x368) = *(undefined4 *)(param_1 + 0x388);
  *(undefined4 *)(param_1 + 0x36c) = *(undefined4 *)(param_1 + 0x38c);
  *(undefined1 *)(param_1 + 0x360) = 1;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  FUN_ram_02deaa98(param_1);
  iVar1 = FUN_ram_02def320(param_1,0,0x19000);
  if (((iVar1 == 0) || (iVar1 = FUN_ram_02df28e2(param_1), iVar1 == 2)) ||
     (iVar1 = FUN_ram_02df0812(param_1), iVar1 == 2)) {
    return 0;
  }
  iVar1 = FUN_ram_02df4320(param_1);
  if ((iVar1 != 2) && (iVar1 != 0x18)) {
    if (iVar1 == 0x11) {
      return 0xfffffff4;
    }
    FUN_ram_02deaa98(param_1);
    iVar1 = FUN_ram_02def320(param_1,2,0x19000);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02df28e2(param_1);
    if (iVar1 == 2) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x9e0);
      *(undefined4 *)(param_1 + 0x9e0) = *(undefined4 *)(param_1 + 0x9f4);
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      iVar1 = FUN_ram_02df00d8(param_1,0x10,0,&local_40);
      if (iVar1 == 2) {
        return 0;
      }
      if (local_3c < 0) {
        return 0;
      }
      iVar1 = FUN_ram_02df00d8(param_1,0x10,0,&local_50);
      if (iVar1 == 2) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x4dc) = local_48;
    }
    if (((**(byte **)(param_1 + 0x80) >> 4 & 1) == 0) ||
       (iVar1 = FUN_ram_02df324e(param_1), iVar1 != 2)) {
      *(undefined4 *)(param_1 + 0x9e0) = uVar2;
      if (((*(uint *)(param_1 + 0x6b8) & 1) != 0) &&
         (*(int *)(*(int *)(param_1 + 0x990) + 0x38) == 0)) {
        FUN_ram_02deb456(param_1);
        iVar1 = FUN_ram_02defc56(param_1);
        if (iVar1 == 2) {
          return 0xffffffdb;
        }
      }
      if (((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) &&
         (*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0)) {
        FUN_ram_02deb514(param_1);
        iVar1 = FUN_ram_02defcae(param_1);
        if (iVar1 == 2) {
          return 0;
        }
      }
      *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 *)(param_1 + 0x38c) = *(undefined4 *)(param_1 + 0x15c);
      *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_1 + 0x15c);
      return 1;
    }
  }
  return 0xffffffdb;
}
