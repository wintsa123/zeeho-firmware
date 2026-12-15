// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02dafce0、FUN_ram_02dad7e0、FUN_ram_02e6869e，使用字符串 "[VC1] ERROR (%d), illegal metadata "，并访问全局量 LAB_ram_02db0040，根据条件分支处理。
// 名称：FUN_ram_02daffac
// 地址：0x2daffac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02daffac(int param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0x1d0);
  if ((((*param_2 == '\x0f') && (param_2[1] == '\n')) && (param_2[2] == '\v')) &&
     (param_2[3] == '\0')) {
    cVar1 = param_3 != 0xdc;
  }
  else {
    cVar1 = '\x02';
  }
  uVar2 = (uint)(byte)param_2[6] << 0x10 | (uint)(byte)param_2[5] << 8 | (uint)(byte)param_2[4] |
          (uint)(byte)param_2[7] << 0x18;
  uVar5 = (uint)(byte)param_2[0xa6] << 0x10 | (uint)(byte)param_2[0xa5] << 8 |
          (uint)(byte)param_2[0xa4] | (uint)(byte)param_2[0xa7] << 0x18;
  if (uVar2 < 0x97) {
    if (0x32 < uVar5) {
      cVar1 = '\x03';
    }
    if (uVar2 != 4) goto LAB_ram_02db0040;
    if (*(int *)(iVar3 + 0x2fc04) == 0) {
      cVar1 = '\x04';
      goto LAB_ram_02db0048;
    }
  }
  else {
    cVar1 = '\x03';
LAB_ram_02db0040:
    if (*(int *)(iVar3 + 0x2fc04) != 0) {
      cVar1 = '\x05';
      goto LAB_ram_02db0048;
    }
  }
  if (cVar1 == '\0') {
    iVar4 = (*(int *)(iVar3 + 0x2dbec) << 10 | 0x40000000U) + 0x200;
    FUN_ram_02d10b6c(iVar4,0,0xdc);
    FUN_ram_02d10ba6(iVar4,param_2 + 8,uVar2);
    if (uVar5 != 0) {
      FUN_ram_02d10ba6(iVar4 + uVar2,param_2 + 0xa8,uVar5);
    }
    if (*(int *)(iVar3 + 0x2fc04) == 0) {
      FUN_ram_02dafce0(param_1,iVar4,uVar2,uVar5);
      return;
    }
    FUN_ram_02dad7e0(param_1,iVar4,uVar5 + uVar2);
    return;
  }
LAB_ram_02db0048:
  FUN_ram_02e6869e("[VC1] ERROR (%d), illegal metadata\n",cVar1);
  return;
}
