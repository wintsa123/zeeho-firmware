// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0b058，操作全局量 LAB_ram_02e0b374，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0b344
// 地址：0x2e0b344
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0b344(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_24;

  uVar4 = param_2;
  local_24 = param_2;
  do {
    iVar6 = param_1 + (param_2 - uVar4);
    if (uVar4 < 8) {
      bVar3 = false;
LAB_ram_02e0b374:
      iVar1 = 0;
      if (bVar3) {
        iVar5 = uVar4 - local_24;
        iVar1 = 0;
        if (7 < iVar5) {
          iVar6 = iVar6 + local_24;
          iVar1 = 0;
          do {
            iVar2 = FUN_ram_02e0b058(iVar6,&local_24);
            if (iVar2 == 0) {
              iVar1 = iVar1 + 0x32;
            }
            else {
              iVar1 = iVar1 + -0x32;
            }
            iVar5 = iVar5 - local_24;
            iVar6 = iVar6 + local_24;
          } while (7 < iVar5);
          if (0x32 < iVar1) {
            iVar1 = 0x32;
          }
        }
      }
      return iVar1;
    }
    iVar1 = FUN_ram_02e0b058(iVar6,&local_24);
    if (iVar1 == 0) {
      bVar3 = true;
      goto LAB_ram_02e0b374;
    }
    uVar4 = uVar4 - 1;
  } while( true );
}
