// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4cfba、FUN_ram_02e6869e、FUN_ram_02d4f778、FUN_ram_02db3ac6、FUN_ram_02d4c896，使用字符串 "[PGC] On Sequential PG Playback Done. "，并访问全局量 LAB_ram_02d4f89e，按多分支选择处理路径。
// 名称：FUN_ram_02d4f7b4
// 地址：0x2d4f7b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4f7b4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int unaff_gp;
  char local_1d;
  int local_1c;

  uVar2 = FUN_ram_02d4cfba(*(undefined1 *)(**(int **)(unaff_gp + -0x25c8) + 0xa4));
  switch(uVar2) {
  case 0:
    FUN_ram_02e6869e("[PGC] On Sequential PG Playback Done.\n");
    local_1c = 1;
    FUN_ram_02d4f778(&local_1d);
    pcVar5 = (char *)**(undefined4 **)(unaff_gp + -0x25c8);
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_1c);
    iVar3 = *(int *)(unaff_gp + -0x25c8);
    if ((local_1c == 0x10) || (local_1c == 0x40)) {
      if (*(char *)(iVar3 + 4) == '\x01') {
        *(undefined1 *)(iVar3 + 4) = 1;
        iVar3 = *(int *)(unaff_gp + -0x25c4);
        *(undefined4 *)(iVar3 + 0xd4) = 4;
        *(undefined4 *)(iVar3 + 0xd8) = 0;
        goto switchD_ram_02d4f7de_default;
      }
      cVar4 = *(char *)(iVar3 + 4) + -1;
    }
    else if (*pcVar5 == *(char *)(iVar3 + 4)) {
      if (local_1d == '\x02') {
        *(undefined1 *)(iVar3 + 4) = 1;
        goto switchD_ram_02d4f7de_default;
      }
      cVar4 = '\0';
    }
    else {
      cVar4 = *(char *)(iVar3 + 4) + '\x01';
    }
    break;
  case 1:
    FUN_ram_02e6869e("[PGC] On Random PG Playback Done.\n");
    iVar3 = *(int *)(unaff_gp + -0x25c8);
    uVar1 = 0;
    if (*(char *)(iVar3 + 0xc) != '\0') {
      *(char *)(iVar3 + 0xc) = *(char *)(iVar3 + 0xc) + -1;
      FUN_ram_02d4c896();
LAB_ram_02d4f89e:
      uVar1 = FUN_ram_02d4dd88();
    }
    goto LAB_ram_02d4f8a2;
  case 2:
    FUN_ram_02e6869e("[PGC] On Shuffle PG Playback Done.\n");
    iVar3 = *(int *)(unaff_gp + -0x25c8);
    uVar1 = 0;
    if (*(char *)(iVar3 + 0xc) != '\0') {
      *(char *)(iVar3 + 0xc) = *(char *)(iVar3 + 0xc) + -1;
      goto LAB_ram_02d4f89e;
    }
LAB_ram_02d4f8a2:
    *(undefined1 *)(iVar3 + 4) = uVar1;
    goto switchD_ram_02d4f7de_default;
  case 3:
    FUN_ram_02e6869e("[PGC] On Force Shuffle PG Playback Done.\n");
    cVar4 = '\0';
    iVar3 = *(int *)(unaff_gp + -0x25c8);
    break;
  default:
    goto switchD_ram_02d4f7de_default;
  }
  *(char *)(iVar3 + 4) = cVar4;
switchD_ram_02d4f7de_default:
  if (*(char *)(*(int *)(unaff_gp + -0x25c8) + 4) == '\0') {
    *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5) = 0;
    return;
  }
  FUN_ram_02d4cacc();
  return;
}
