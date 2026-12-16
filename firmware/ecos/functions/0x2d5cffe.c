// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d5591c、FUN_ram_02d528fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d5cffe
// 地址：0x2d5cffe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5cffe(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char local_23;
  ushort local_22;

  local_23 = '\0';
  FUN_ram_02d54cd2(&local_23);
  uVar4 = 6;
  if (local_23 != '\0') {
    iVar1 = FUN_ram_02d5591c(&local_22);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d528fe();
      if (iVar1 == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar3 = 0;
        for (uVar2 = 0; uVar2 <= local_22; uVar2 = uVar2 + 1 & 0xff) {
          if (*(short *)(iVar1 + uVar2 * 2 + 0xc) < 0) {
            uVar3 = uVar3 + 1 & 0xff;
          }
        }
        if (param_1 != (uint *)0x0) {
          *param_1 = (uint)local_22;
        }
        uVar4 = 0;
        if (param_2 != (uint *)0x0) {
          *param_2 = uVar3;
        }
      }
    }
    else {
      uVar4 = 0xfffffffd;
    }
  }
  return uVar4;
}
