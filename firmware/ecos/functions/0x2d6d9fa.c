// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d0c2、FUN_ram_02d6f084、FUN_ram_02d6f0fe、FUN_ram_02d6c52e、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6d9fa
// 地址：0x2d6d9fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6d9fa(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;
  undefined2 local_32;
  int local_30;
  int local_2c;
  int local_28 [2];

  local_30 = 0;
  local_2c = 0;
  iVar4 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  local_28[0] = 0;
  local_28[1] = 0;
  local_32 = 0;
  FUN_ram_02d6d0c2(&local_32);
  FUN_ram_02d6f084(local_32,&local_30);
  FUN_ram_02d6f0fe(local_32,&local_2c);
  iVar1 = FUN_ram_02d6c52e(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),local_28);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_core.c",0x3c7,"DVDVR_Get_CurrChapterElapsedTime"
                    );
    *param_1 = 0;
    return;
  }
  if (*(char *)(iVar4 + 4) == '\0') {
    uVar3 = (local_2c + local_30) - local_28[0];
    uVar2 = 0x15fea;
  }
  else {
    uVar3 = (local_30 + local_2c) - local_28[0];
    uVar2 = 90000;
  }
  *param_1 = uVar3 / uVar2;
  return;
}
