// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02d7e1f8、FUN_ram_02da3130、FUN_ram_02e6869e，使用字符串 "It cant make last picture, because vbv entry …"，并访问全局量 LAB_ram_02d96e38，根据条件分支处理。
// 名称：FUN_ram_02d96dd8
// 地址：0x2d96dd8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d96dd8(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar4 + 0x2d3f4) == '\0') {
    do {
      if ((*(int *)(iVar4 + 0x48) + 1U & 0x7f) != *(uint *)(iVar4 + 0x50)) goto LAB_ram_02d96e38;
      FUN_ram_02d1aff2(2);
      iVar5 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0x10));
    } while (iVar5 == 0);
  }
  else {
    iVar5 = 0x1f5;
    do {
      if ((*(int *)(iVar4 + 0x48) + 1U & 0x7f) != *(uint *)(iVar4 + 0x50)) {
LAB_ram_02d96e38:
        iVar3 = *(int *)(iVar4 + 0x48);
        iVar5 = iVar4 + iVar3 * 0x550;
        *(undefined4 *)(iVar5 + 0x2a74) = 0x4000040;
        *(undefined1 *)(iVar5 + 0x2a61) = 5;
        uVar1 = *(undefined2 *)(iVar4 + 0x3c);
        *(undefined2 *)(iVar5 + 0x2a6c) = uVar1;
        uVar2 = *(undefined2 *)(iVar4 + 0x3e);
        *(undefined2 *)(iVar5 + 0x2a6a) = uVar2;
        *(undefined2 *)(iVar5 + 0x2a70) = uVar1;
        *(undefined2 *)(iVar5 + 0x2a6e) = uVar2;
        *(undefined1 *)(iVar5 + 0x2a60) = 5;
        *(uint *)(iVar4 + 0x48) = iVar3 + 1U & 0x7f;
        *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x48);
        if (*(char *)(param_2 + 0x2d3f4) == '\0') {
          FUN_ram_02da3130(1,1,param_1);
        }
        return 1;
      }
      iVar5 = iVar5 + -1;
      FUN_ram_02d1aff2(2);
    } while (iVar5 != 0);
    FUN_ram_02e6869e("It cant make last picture, because vbv entry full.\n");
  }
  return 0;
}
