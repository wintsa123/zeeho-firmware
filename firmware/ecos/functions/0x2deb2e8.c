// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2ac、0x9f4、0x5e8，返回处理结果。
// 名称：FUN_ram_02deb2e8
// 地址：0x2deb2e8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02deb2e8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  uVar3 = *(uint *)(iVar2 + 0xc);
  *(int *)(param_1 + 0x994) = iVar2;
  if (uVar3 != 0x5622) {
    if (uVar3 < 0x5623) {
      if (uVar3 == 0x2b11) {
        return 0x2b11;
      }
      if (uVar3 < 0x2b12) {
        if (uVar3 == 6000) {
          return 96000;
        }
        uVar1 = 8000;
      }
      else {
        if (uVar3 == 12000) {
          return 12000;
        }
        uVar1 = 16000;
      }
    }
    else {
      if (uVar3 == 0xac44) {
        return 0xac44;
      }
      if (uVar3 < 0xac45) {
        if (uVar3 == 24000) {
          return 24000;
        }
        uVar1 = 32000;
      }
      else {
        if (uVar3 == 64000) {
          return 64000;
        }
        if (uVar3 == 0x15888000) {
          return 0x15888;
        }
        uVar1 = 48000;
      }
    }
    if (uVar3 != uVar1) {
      return 0xac44;
    }
  }
  return uVar3;
}
