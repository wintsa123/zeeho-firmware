// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d7f3a0、FUN_ram_02d2cf62、FUN_ram_02e472a8，使用字符串 "[SYS]I:%x|"，并访问全局量 LAB_ram_02d8210e，根据条件分支处理。
// 名称：FUN_ram_02d81fb2
// 地址：0x2d81fb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d81fb2(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int unaff_gp;
  int local_38;
  undefined4 local_34;

  piVar4 = *(int **)(param_1 + 0x1c);
  do {
    *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x123;
    *(undefined1 *)(piVar4 + 0x38) = 2;
    FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x14),0xffffffff);
    if (*(char *)(param_1 + 0xc) == '\x03') {
      *(undefined1 *)(piVar4 + 0x38) = 3;
      do {
        iVar3 = piVar4[3];
        *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x141;
        if ((*(uint *)(iVar3 + -0x8c) & 0xa000) == 0) {
          if ((*piVar4 == 0) || (piVar4[2] == piVar4[1])) goto LAB_ram_02d8210e;
          if (*(int *)(unaff_gp + -0x1defc) == 0x800) {
            FUN_ram_02e6869e("[SYS]I:%x|",*(undefined4 *)piVar4[0x41]);
          }
          *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x155;
          piVar4[0x10] = piVar4[0x10] + 1;
          iVar1 = (**(code **)piVar4[0x41])(piVar4,*(code **)piVar4[0x41]);
          if ((piVar4[7] != 0) && (FUN_ram_02d7f3a0(piVar4[7],&local_38,&local_34), local_38 == 3))
          {
            *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) | 0x2000;
          }
          if (piVar4[8] != 0) {
            local_38 = 0;
            local_34 = 1;
            FUN_ram_02d2cf62(5,&local_34);
            FUN_ram_02e472a8(8,local_34,&local_38);
            FUN_ram_02d7f934(piVar4[8],local_38);
          }
          piVar4[0x44] = 0;
          if (*(int *)(unaff_gp + -0x1defc) == 0x800) {
            FUN_ram_02e6869e("O:%x\n",iVar1);
          }
          if (iVar1 == 0) goto LAB_ram_02d8210e;
        }
        else {
          if (*(int *)(unaff_gp + -0x1defc) == 0x800) {
            FUN_ram_02e6869e("[SYS]I:%x|",*(undefined4 *)piVar4[0x41]);
          }
          *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x14c;
          piVar4[0x10] = piVar4[0x10] + 1;
          piVar4[0x44] = 0;
          if (*(int *)(unaff_gp + -0x1defc) == 0x800) {
            FUN_ram_02e6869e("O:%x\n");
          }
LAB_ram_02d8210e:
          pcVar2 = *(code **)(param_1 + 0x10);
          *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x18d;
          iVar1 = (*pcVar2)(piVar4,pcVar2);
          *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x191;
        }
      } while ((iVar1 != 2) && (iVar3 = FUN_ram_02d7e1a2(1,piVar4), iVar3 == 0));
    }
    (*(code *)piVar4[0x3a])(piVar4,piVar4[0xb],(code *)piVar4[0x3a]);
    if (((uint)piVar4[0xb] >> 0x1b & 1) != 0) {
      FUN_ram_02d1aff2(10);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined1 *)(piVar4 + 0x38) = 4;
      FUN_ram_02d1a134();
      return;
    }
  } while( true );
}
