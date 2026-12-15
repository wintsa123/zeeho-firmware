// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6cef2、FUN_ram_02e6869e，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6cf24
// 地址：0x2e6cf24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6cf24(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_gp;

  iVar1 = FUN_ram_02e6cef2();
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02e6cef2(param_1 + param_2 + -1), iVar1 == 0)) {
    return;
  }
  FUN_ram_02e6869e(unaff_gp + -0x23c3c,param_3,param_1);
  puVar3 = (undefined4 *)(param_1 & 0xfffffffc);
  for (iVar1 = 0; iVar1 < (int)(param_2 + (param_1 & 3) + 0x1f) / 0x20; iVar1 = iVar1 + 1) {
    FUN_ram_02e6869e(unaff_gp + -0x23c2c,(uint)puVar3 & 0xffff);
    puVar4 = puVar3 + 8;
    do {
      iVar2 = FUN_ram_02e6cef2(puVar3);
      if (iVar2 == 0) {
        FUN_ram_02e6869e(unaff_gp + -0x23c1c);
      }
      else {
        FUN_ram_02e6869e(unaff_gp + -0x23c24,*puVar3);
      }
      puVar3 = puVar3 + 1;
    } while (puVar4 != puVar3);
    FUN_ram_02e6869e("\n");
    puVar3 = puVar4;
  }
  return;
}
