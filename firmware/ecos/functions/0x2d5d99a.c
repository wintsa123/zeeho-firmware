// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57554、FUN_ram_02d54ffa、FUN_ram_02d5501e、FUN_ram_02d5b800、FUN_ram_02d54eb6，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5d99a
// 地址：0x2d5d99a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d99a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_27;
  char local_26;
  char local_25;
  uint local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_26 = '\0';
  local_27 = '\f';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1a0b;
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      FUN_ram_02d57554(&local_27);
      if (local_27 != '\0') {
        return 6;
      }
      FUN_ram_02d54ffa(&local_27);
      if (local_27 != '\0') {
        return 6;
      }
      if ((*(char *)(*(int *)(unaff_gp + -0x25b4) + 5) == '\0') ||
         (FUN_ram_02d5501e(&local_26), local_26 == '\0')) {
        iVar1 = FUN_ram_02d5b800(&local_24);
        if (iVar1 < 0) {
          return 0xfffffffd;
        }
        iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
        if (local_24 <= *(ushort *)(iVar1 + 0x1c)) {
          if ((*(byte *)(*(int *)(iVar1 + 0x20) + (local_24 + 0x1fffffff) * 8) >> 6 & 1) == 0) {
            iVar1 = FUN_ram_02d54eb6(&local_20);
            if (iVar1 < 0) {
              return 0xfffffffc;
            }
            if (iVar1 == 5) {
              return 6;
            }
            iVar1 = FUN_ram_02d5d912(&local_1c);
            if (iVar1 == 6) {
              return 6;
            }
            if (iVar1 != 0) {
              return 0xfffffffc;
            }
            local_20 = local_20 + local_1c;
          }
          else {
            iVar1 = FUN_ram_02d5d912(param_1);
            if (iVar1 == 6) {
              return 6;
            }
            if (iVar1 != 0) {
              return 0xfffffffc;
            }
            local_25 = '\x05';
            FUN_ram_02d57722(&local_25);
            if (local_25 != '\x04') {
              iVar1 = FUN_ram_02d54eb6(&local_20);
              if (iVar1 < 0) {
                return 0xfffffffc;
              }
              if (iVar1 == 5) {
                return 6;
              }
            }
            if ((*(char *)(*(int *)(unaff_gp + -0x25b4) + 4) != '\0') && (local_24 != 0)) {
              iVar1 = FUN_ram_02d54eb6(&local_20);
              if (iVar1 < 0) {
                return 0xfffffffc;
              }
              if (iVar1 == 5) {
                return 6;
              }
            }
            local_20 = local_20 + *param_1;
          }
          *param_1 = local_20;
          return 0;
        }
      }
      else if (local_26 != -1) {
        FUN_ram_02d55012(param_1);
        return 0;
      }
      *param_1 = 0;
      return 0;
    }
    uVar2 = 0x1a11;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurTitleElpsTime");
  return 0xfffffffd;
}
