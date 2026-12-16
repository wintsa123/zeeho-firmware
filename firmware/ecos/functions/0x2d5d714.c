// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57554、FUN_ram_02d54ffa、FUN_ram_02d5b800、FUN_ram_02d5baaa、FUN_ram_02d54eaa，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5d908，根据条件分支处理。
// 名称：FUN_ram_02d5d714
// 地址：0x2d5d714
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d714(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined1 local_2c;
  char local_2b;
  undefined2 local_2a;
  uint local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;

  local_2b = '\f';
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_2a = 0;
  local_2c = 0;
  local_1c = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1a75;
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) == 0)) {
      uVar2 = 0x1a7b;
    }
    else {
      FUN_ram_02d57554(&local_2b);
      if ((local_2b != '\0') || (FUN_ram_02d54ffa(&local_2b), local_2b != '\0')) {
        return 6;
      }
      iVar1 = FUN_ram_02d5b800(&local_28);
      if (-1 < iVar1) {
        iVar1 = FUN_ram_02d5baaa(local_28,&local_24);
        if (iVar1 < 0) {
          uVar2 = 0x1a91;
        }
        else if (local_24 < param_1) {
          uVar2 = 0x1a97;
        }
        else if ((param_1 == 0) ||
                (iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                (*(byte *)(*(int *)(iVar1 + 0x20) + (local_28 + 0x1fffffff) * 8) >> 6 & 1) != 0)) {
          iVar1 = FUN_ram_02d54eaa(&local_1c);
          if (-1 < iVar1) {
LAB_ram_02d5d908:
            *param_2 = local_1c;
            return 0;
          }
          uVar2 = 0x1aa1;
        }
        else {
          iVar1 = FUN_ram_02d5fe22(iVar1,local_28 & 0xffff,&local_20);
          if (iVar1 < 0) {
            uVar2 = 0x1aab;
          }
          else if (local_20 == 0) {
            uVar2 = 0x1ab1;
          }
          else {
            iVar1 = FUN_ram_02d625da(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),
                                     *(undefined1 *)(local_20 + 7),param_1 & 0xffff,&local_2a,
                                     &local_2c);
            if (iVar1 < 0) {
              uVar2 = 0x1ab7;
            }
            else {
              iVar1 = FUN_ram_02d62944(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),local_2a
                                       ,local_2c,&local_1c);
              if (-1 < iVar1) goto LAB_ram_02d5d908;
              uVar2 = 0x1abd;
            }
          }
        }
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,
                         "DVD_GCU_Get_ChpTotalTmInCurTitle");
        return 0xfffffffc;
      }
      uVar2 = 0x1a8b;
    }
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_ChpTotalTmInCurTitle"
                  );
  return 0xfffffffd;
}
