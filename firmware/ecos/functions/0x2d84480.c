// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1b5be，使用字符串 "Error!%s(),LINE:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d84480
// 地址：0x2d84480
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d84480(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 6;
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      FUN_ram_02e6869e("Error!%s(),LINE:%d\n","DestroyPTSsPipeLinkList",0xf9);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x20);
      FUN_ram_02d1b5be(iVar2);
      iVar2 = iVar3;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = 0;
  return;
}
