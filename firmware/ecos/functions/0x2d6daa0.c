// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6dafa，根据条件分支处理。
// 名称：FUN_ram_02d6daa0
// 地址：0x2d6daa0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6daa0(uint param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (param_1 - 1 < 99) {
    if (param_2 == 0) {
      pbVar2 = *(byte **)(*(int *)(unaff_gp + -0x254c) + 0x40);
      if (pbVar2 == (byte *)0x0) {
        uVar3 = 0x3df;
LAB_ram_02d6dafa:
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",uVar3,"DVDVR_Check_Title_Valid");
        return 0xfffffffc;
      }
      bVar1 = *pbVar2;
    }
    else {
      if (param_2 != 1) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x3f3,"DVDVR_Check_Title_Valid");
        return 3;
      }
      pbVar2 = *(byte **)(*(int *)(unaff_gp + -0x254c) + 0x44);
      if (pbVar2 == (byte *)0x0) {
        uVar3 = 0x3ea;
        goto LAB_ram_02d6dafa;
      }
      bVar1 = *pbVar2;
    }
    if (param_1 <= bVar1) {
      return 0;
    }
  }
  return 3;
}
