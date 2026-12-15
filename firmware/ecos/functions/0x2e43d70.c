// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2a988、FUN_ram_02d2b84c、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Set TVD brightness=%d PwrOn:%d "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e43d70
// 地址：0x2e43d70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43d70(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_ram_02d2a988();
  if (iVar2 == 1) {
    FUN_ram_02d2b84c(*param_1);
  }
  uVar1 = *param_1;
  uVar3 = FUN_ram_02d2a988();
  FUN_ram_02e6869e("[Disp][%s:%d] Set TVD brightness=%d PwrOn:%d\n","MID_TVD_SetBrightness",0x6fe,
                   uVar1,uVar3);
  return 0;
}
