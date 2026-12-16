// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d7f4ee、FUN_ram_02d1b476、FUN_ram_02dcecd0、FUN_ram_02d8d9e0、FUN_ram_02d10b6c，使用字符串 "CMA Malloc Fail !!!!!! "，并访问全局量 LAB_ram_02d8c666，根据条件分支处理。
// 名称：FUN_ram_02d8dab0
// 地址：0x2d8dab0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8dab0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  if ((param_1 == 0) || (param_1 == -1)) {
    return 0xfffffff0;
  }
  iVar1 = FUN_ram_02d7f4ee();
  puVar2 = (undefined1 *)FUN_ram_02d1b476(0x390);
  *(undefined1 **)(param_1 + 0x308) = puVar2;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
    *(undefined4 *)(puVar2 + 0x360) = 0x2d598;
    *(undefined4 *)(puVar2 + 0x368) = 0x1808;
    *(undefined4 *)(puVar2 + 0x370) = 0x288;
    iVar3 = FUN_ram_02dcecd0(iVar1 != 1,puVar2);
    if (iVar3 == 0) {
      iVar1 = *(int *)(puVar2 + 0x35c) * 0x400;
      if (iVar1 == 0) {
        FUN_ram_02d8d9e0(param_1);
        return 0xfffffffa;
      }
      FUN_ram_02d10b6c(iVar1,0,0x2d598);
      *(int *)(iVar1 + 0x2d348) = *(int *)(puVar2 + 0x364) << 10;
      *(int *)(iVar1 + 0x2d34c) = *(int *)(puVar2 + 0x36c) << 10;
      *(int *)(param_1 + 0x1d0) = iVar1;
      iVar3 = FUN_ram_02d7f4ee(param_1);
      if (iVar3 == 1) {
        *(undefined1 *)(iVar1 + 0x2d2cf) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 0x2d2cf) = 1;
      }
      FUN_ram_02d8c906(iVar1);
      FUN_ram_02d8cade(iVar1,param_1);
      *(code **)(iVar1 + 0x2d344) = FUN_ram_02d8e12a;
      *(code **)(iVar1 + 8) = FUN_ram_02d8e12a;
      *(undefined1 **)(iVar1 + 0xc) = &LAB_ram_02d8c666;
      *(int *)(iVar1 + 0x10) = param_1;
      return 1;
    }
    FUN_ram_02e6869e("CMA Malloc Fail !!!!!!\n");
    FUN_ram_02dcee48(iVar1 != 1,puVar2);
    FUN_ram_02d1b5be(puVar2);
    *(undefined4 *)(param_1 + 0x308) = 0;
  }
  FUN_ram_02d8d9e0(param_1);
  return 0xffffffff;
}
