// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4146、FUN_ram_02d9ec76，包含循环遍历。
// 名称：FUN_ram_02d9ed2a
// 地址：0x2d9ed2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9ed2a(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_24;

  uVar1 = FUN_ram_02da4146(param_1,1);
  local_24 = 0;
  iVar2 = FUN_ram_02d9ec76(param_1,&local_24);
  uVar4 = 1;
  while (((uVar4 < uVar1 && (iVar3 = FUN_ram_02d9ec76(param_1,&local_24), iVar3 != 0xff)) &&
         ((iVar2 != iVar3 || (local_24 != 0))))) {
    uVar4 = uVar4 + 1 & 0xff;
  }
  return;
}
