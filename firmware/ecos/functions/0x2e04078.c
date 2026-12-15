// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07750、FUN_ram_02e076e8、FUN_ram_02e077ea、FUN_ram_02e03e10、FUN_ram_02e6869e，使用字符串 "<Unknown chunk %c%c%c%c.> "，并访问全局量 LAB_ram_02e04136，根据条件分支处理。
// 名称：FUN_ram_02e04078
// 地址：0x2e04078
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e04078(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int unaff_gp;
  undefined4 local_34;

  iVar3 = *(int *)(param_1 + 0x17c);
  *(undefined1 *)(*(int *)(iVar3 + 4) + 0x34) = *(undefined1 *)(param_1 + 0xc9);
  local_34 = 0;
  FUN_ram_02e07750(*(undefined4 *)(iVar3 + 4));
  do {
    iVar1 = FUN_ram_02e076e8(*(undefined4 *)(iVar3 + 4));
    if ((iVar1 != 0) ||
       (iVar1 = (**(code **)(param_1 + 0xcc))
                          (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc)), iVar1 != 0))
    {
      return;
    }
    *(undefined4 *)(unaff_gp + -0x1dedc) = 1;
    FUN_ram_02e077ea(*(undefined4 *)(iVar3 + 4),4,&local_34);
    if (local_34 == 0x44415441) {
      pcVar2 = FUN_ram_02e0448c;
    }
    else if (local_34 < 0x44415442) {
      if (local_34 == 0x2e524d46) {
        pcVar2 = FUN_ram_02e03a86;
      }
      else {
        if (local_34 != 0x434f4e54) {
LAB_ram_02e04136:
          FUN_ram_02e03e10();
          FUN_ram_02e6869e("<Unknown chunk %c%c%c%c.>\n",local_34 >> 0x18,local_34._2_1_,
                           local_34._1_1_,local_34 & 0xff);
          return;
        }
        pcVar2 = FUN_ram_02e03b98;
      }
    }
    else if (local_34 == 0x4d445052) {
      pcVar2 = FUN_ram_02e041bc;
    }
    else if (local_34 == 0x50524f50) {
      pcVar2 = FUN_ram_02e03afc;
    }
    else {
      if (local_34 != 0x494e4458) goto LAB_ram_02e04136;
      *(undefined1 *)(param_1 + 0x234) = 1;
      pcVar2 = FUN_ram_02e0455a;
    }
    (*pcVar2)(param_1,pcVar2);
  } while( true );
}
