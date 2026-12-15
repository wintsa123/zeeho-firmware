// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc432、FUN_ram_02d19c30、FUN_ram_02e6869e、FUN_ram_02ddc408、FUN_ram_02e34872，使用字符串 "[TCON]error unknown header "，并访问全局量 LAB_ram_02e34b32，按多分支选择处理路径。
// 名称：FUN_ram_02e34918
// 地址：0x2e34918
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e34918(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  uVar8 = 0;
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),
                   *(char *)(*(int *)(unaff_gp + 0x7f4) + 8) == '\0');
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                   *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),
                   *(char *)(*(int *)(unaff_gp + 0x7f4) + 0xb) == '\0');
  FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),
                   *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 0xb));
  FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
  do {
    iVar4 = *(int *)(unaff_gp + 0x7f4);
    if (*(uint *)(unaff_gp + 0x7f0) <= uVar8) {
      FUN_ram_02d19c30(*(undefined2 *)(iVar4 + 0xc));
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 8) == '\0');
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 0xb) == '\0');
      return;
    }
    iVar6 = iVar4 + uVar8 * 4;
    if (6 < *(byte *)(iVar6 + 0x12) - 1) {
      FUN_ram_02e6869e("[TCON]error unknown header\n");
      goto LAB_ram_02e34b32;
    }
    iVar7 = uVar8 + 4;
    switch(*(byte *)(iVar6 + 0x12)) {
    case 1:
      bVar5 = *(byte *)(iVar4 + iVar7 * 4 + 5);
      uVar1 = (uint)(bVar5 >> 4);
      break;
    case 2:
      bVar5 = *(byte *)(iVar4 + iVar7 * 4 + 5) >> 4;
      if (bVar5 != 2) {
        uVar1 = (uint)(bVar5 ^ *(byte *)(iVar4 + 8));
        goto LAB_ram_02e34a7c;
      }
      FUN_ram_02ddc432(*(undefined1 *)(iVar4 + 4),*(char *)(iVar4 + 10) == '\0');
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0x10));
      FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),0);
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 10));
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xe));
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
      FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),1);
      goto LAB_ram_02e34b32;
    default:
      uVar1 = (uint)*(byte *)(iVar4 + 8) ^ (uint)*(byte *)(iVar4 + iVar7 * 4 + 5) << 4;
LAB_ram_02e34a7c:
      uVar2 = 0;
      uVar1 = (uint)(uVar1 == 0);
      uVar3 = 1;
      bVar5 = 0;
      goto LAB_ram_02e34a86;
    case 5:
      bVar5 = *(byte *)(iVar4 + iVar7 * 4 + 5);
      uVar1 = param_1;
      break;
    case 6:
      bVar5 = *(byte *)(iVar4 + iVar7 * 4 + 5);
      uVar1 = param_2;
      break;
    case 7:
      FUN_ram_02ddc432(*(undefined1 *)(iVar4 + 2),*(char *)(iVar4 + 8) == '\0');
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      iVar4 = *(int *)(unaff_gp + 0x7f4);
      bVar5 = *(byte *)(iVar4 + iVar7 * 4 + 5) >> 4;
      if (bVar5 != *(byte *)(iVar4 + 0xb)) {
        bVar5 = *(byte *)(iVar4 + 0xb) == 0;
      }
      FUN_ram_02ddc432(*(undefined1 *)(iVar4 + 5),bVar5);
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      goto LAB_ram_02e34b32;
    }
    uVar2 = *(undefined1 *)(iVar6 + 0x13);
    uVar3 = *(undefined1 *)(iVar6 + 0x14);
    bVar5 = bVar5 & 0xf;
LAB_ram_02e34a86:
    FUN_ram_02e34872(uVar1,uVar2,uVar3,bVar5);
LAB_ram_02e34b32:
    uVar8 = uVar8 + 1;
  } while( true );
}
