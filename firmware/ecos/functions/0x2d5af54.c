// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d54f0a、FUN_ram_02d57472、FUN_ram_02d1a954、FUN_ram_02e44e6c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5af54
// 地址：0x2d5af54
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5af54(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_29;
  undefined4 local_28;
  int local_24;

  local_29 = '\0';
  iVar2 = *(int *)(unaff_gp + -0x25b4);
  if (iVar2 == 0) {
    uVar3 = 0x8fb;
  }
  else {
    if (*(int *)(iVar2 + 0x38) != 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
      iVar2 = FUN_ram_02d54f0a(&local_29);
      if (iVar2 == 0) {
        if (local_29 == '\0') {
          bVar1 = true;
          uVar3 = 0;
        }
        else {
          iVar2 = FUN_ram_02d57472();
          uVar3 = 4;
          bVar1 = false;
          if (iVar2 == 0) {
            local_28 = 0x80000006;
            local_24 = iVar2;
            iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_28,8
                                    );
            if (iVar2 == 0) {
              FUN_ram_02e44e6c(0xc,1);
              FUN_ram_02d574e8();
              FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
              FUN_ram_02d5765c(6,0);
              uVar3 = 0;
              bVar1 = false;
            }
            else {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x92a,"DVD_GCU_Resume");
              uVar3 = 0xfffffffc;
              bVar1 = false;
            }
          }
        }
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x90b,"DVD_GCU_Resume");
        bVar1 = false;
        uVar3 = 0xfffffffd;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
      if (bVar1) {
        uVar3 = FUN_ram_02d593da(0,0);
        return uVar3;
      }
      return uVar3;
    }
    uVar3 = 0x901;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"DVD_GCU_Resume");
  return 0xfffffffd;
}
