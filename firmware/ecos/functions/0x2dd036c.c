// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd0168、FUN_ram_02dd0264，操作全局量 LAB_ram_02dd03fc、LAB_ram_02dd0446，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd036c
// 地址：0x2dd036c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd036c(int param_1,byte *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;

  if ((param_3 == (char *)0x0) || (param_2 == (byte *)0x0)) {
    *(uint *)(*(int *)(param_1 + 0x2d400) + 0x3c) =
         *(uint *)(*(int *)(param_1 + 0x2d400) + 0x3c) | 0x1000000;
    return;
  }
  cVar1 = *param_3;
  if (cVar1 == '\x01') {
    *(char **)(param_2 + 0x24) = param_3;
    bVar2 = *param_2 | 1;
    *param_2 = bVar2;
    if (param_3[0x29] != '\0') {
      param_2[1] = param_2[1] | 1;
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
      if (param_3[0x28] != '\0') {
        bVar3 = param_2[2] | 1;
LAB_ram_02dd03fc:
        param_2[2] = bVar3;
        *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 0x1c);
      }
    }
  }
  else {
    if (cVar1 == '\0') {
      *(char **)(param_2 + 0x20) = param_3;
      *param_2 = 3;
      if (param_3[0x29] != '\0') {
        param_2[1] = 3;
        param_2[4] = 3;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        if (param_3[0x28] != '\0') {
          param_2[2] = 3;
          *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 0x1c);
        }
      }
      FUN_ram_02dd0168(param_1,param_2);
      goto LAB_ram_02dd0446;
    }
    if (cVar1 != '\x02') goto LAB_ram_02dd0446;
    *(char **)(param_2 + 0x28) = param_3;
    bVar2 = *param_2 | 2;
    *param_2 = bVar2;
    if (param_3[0x29] != '\0') {
      param_2[1] = param_2[1] | 2;
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      if (param_3[0x28] != '\0') {
        bVar3 = param_2[2] | 2;
        goto LAB_ram_02dd03fc;
      }
    }
  }
  if (bVar2 == 3) {
    FUN_ram_02dd0264(param_1,param_2);
  }
  else {
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 4);
  }
LAB_ram_02dd0446:
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_3 + 0x2c);
  return;
}
