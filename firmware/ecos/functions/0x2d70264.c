// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d7033a，根据条件分支处理。
// 名称：FUN_ram_02d70264
// 地址：0x2d70264
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70264(undefined1 *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte local_21;

  iVar1 = FUN_ram_02d6cba2();
  local_21 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x6ce,"DVDVR_UO_Get_TitleTotalNum");
    return 0xfffffffd;
  }
  if (param_1 == (undefined1 *)0x0) {
    uVar3 = 0x6d4;
  }
  else {
    if (param_2 < 2) {
      FUN_ram_02d6cbce(&local_21);
      if (local_21 < 2) {
        return 1;
      }
      if (param_2 == 0) {
        puVar2 = *(undefined1 **)(iVar1 + 0x40);
        if (puVar2 != (undefined1 *)0x0) {
LAB_ram_02d7033a:
          *param_1 = *puVar2;
          return 0;
        }
        uVar3 = 0x6e6;
      }
      else {
        puVar2 = *(undefined1 **)(iVar1 + 0x44);
        if (puVar2 != (undefined1 *)0x0) goto LAB_ram_02d7033a;
        uVar3 = 0x6ef;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_UO_Get_TitleTotalNum");
      return 0xfffffffc;
    }
    uVar3 = 0x6da;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_UO_Get_TitleTotalNum");
  return 3;
}
