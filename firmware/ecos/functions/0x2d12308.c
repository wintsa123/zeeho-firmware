// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d12378、LAB_ram_02d1234c，根据条件分支处理，使用常量 0x7fffff、0xfffffffe、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d12308
// 地址：0x2d12308
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d12308(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = param_1 >> 0x17 & 0xff;
  uVar6 = param_1 & 0x7fffff;
  uVar5 = param_2 & 0x7fffff;
  iVar3 = -((int)param_1 >> 0x1f);
  uVar1 = param_2 >> 0x17 & 0xff;
  if (uVar4 == 0xff) {
    if (uVar6 != 0) {
      return 0xfffffffe;
    }
    if (uVar1 == 0xff) goto LAB_ram_02d12378;
LAB_ram_02d1234c:
    if ((uVar1 == 0) && (uVar5 == 0)) {
      uVar2 = 0xffffffff;
      if (iVar3 == 0) {
        uVar2 = 1;
      }
      return uVar2;
    }
  }
  else {
    if (uVar1 == 0xff) {
LAB_ram_02d12378:
      if (uVar5 != 0) {
        return 0xfffffffe;
      }
      if (uVar4 != 0) goto joined_r0x02d1237c;
    }
    else if (uVar4 != 0) goto LAB_ram_02d1234c;
    if ((uVar1 == 0) && (uVar5 == 0)) {
      if (uVar6 == 0) {
        return 0;
      }
      goto LAB_ram_02d12354;
    }
    if (uVar6 == 0) {
      uVar2 = 1;
      if (-((int)param_2 >> 0x1f) == 0) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
joined_r0x02d1237c:
  if ((iVar3 != -((int)param_2 >> 0x1f)) || (uVar1 < uVar4)) {
LAB_ram_02d12354:
    uVar2 = 0xffffffff;
    if (iVar3 == 0) {
      uVar2 = 1;
    }
    return uVar2;
  }
  if (uVar1 <= uVar4) {
    if (uVar5 < uVar6) goto LAB_ram_02d12354;
    if (uVar5 <= uVar6) {
      return 0;
    }
  }
  uVar2 = 1;
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
