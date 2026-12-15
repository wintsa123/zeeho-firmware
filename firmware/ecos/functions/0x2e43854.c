// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e36660、FUN_ram_02e3b84a、FUN_ram_02e3f846、FUN_ram_02e36aa6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e43854
// 地址：0x2e43854
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e43854(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_24;

  FUN_ram_02d10b6c(&local_30,0,0x10);
  local_34 = 0;
  if (param_1 == 0) {
    local_2a = 0x1e0;
    uVar3 = 0x1e;
  }
  else {
    local_28 = 1;
    local_2a = 0x240;
    uVar3 = 0x19;
  }
  local_2c = 0x2d0;
  local_24 = 0;
  iVar1 = FUN_ram_02e36660(0);
  if ((iVar1 == 1) && (iVar1 = FUN_ram_02e3b84a(0,&local_34), local_30 = local_34, iVar1 == 0)) {
    if (local_34 == 0) {
      FUN_ram_02e3f846();
      iVar1 = FUN_ram_02e36aa6(&local_30,1);
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_gp + 0xf58) = uVar3;
      }
      bVar2 = iVar1 != 0;
      FUN_ram_02e3f884(0);
    }
    else {
      *(undefined4 *)(unaff_gp + 0xf58) = uVar3;
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
