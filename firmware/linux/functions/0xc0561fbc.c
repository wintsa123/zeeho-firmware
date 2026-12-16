// 功能：设置控制台调色板：从用户拷贝 16 色 RGB 表并写入全局/各 VC 的 palette，console_lock 下调用 set_palette 同步硬件。
// 名称：con_set_cmap
// 地址：0xc0561fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 con_set_cmap(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_50 [48];
  undefined1 auStack_20 [4];

  puVar5 = auStack_50;
  uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  if (param_1 < 0xffffffd0 && param_1 + 0x30 <= uVar8) {
    uVar8 = 0;
  }
  if (uVar8 == 0) {
    iVar3 = arm_copy_from_user(auStack_50,param_1,0x30);
    puVar5 = auStack_20 + -iVar3;
    if (iVar3 == 0) {
      console_lock();
      puVar7 = (undefined *)((int)&DAT_c081e808 + 3);
      puVar4 = &DAT_c081e81b;
      puVar6 = &UNK_c081e82b;
      puVar5 = auStack_50;
      do {
        uVar1 = puVar5[1];
        uVar2 = puVar5[2];
        puVar7 = puVar7 + 1;
        *puVar7 = *puVar5;
        puVar4 = puVar4 + 1;
        *puVar4 = uVar1;
        puVar6 = puVar6 + 1;
        *puVar6 = uVar2;
        puVar5 = puVar5 + 3;
      } while (puVar7 != &DAT_c081e81b);
      piVar10 = (int *)&DAT_c0848738;
      do {
        iVar3 = *piVar10;
        if (iVar3 != 0) {
          puVar4 = &UNK_c081e82b;
          puVar7 = &DAT_c081e81b;
          puVar5 = (undefined1 *)((int)&DAT_c081e808 + 3);
          iVar9 = 0;
          while( true ) {
            puVar5 = puVar5 + 1;
            *(undefined1 *)(iVar3 + iVar9 + 0x1a4) = *puVar5;
            puVar7 = puVar7 + 1;
            *(undefined *)(*piVar10 + iVar9 + 0x1a5) = *puVar7;
            puVar4 = puVar4 + 1;
            *(undefined *)(*piVar10 + iVar9 + 0x1a6) = *puVar4;
            if (iVar9 + 3 == 0x30) break;
            iVar3 = *piVar10;
            iVar9 = iVar9 + 3;
          }
          set_palette(*piVar10);
        }
        piVar10 = piVar10 + 5;
      } while (piVar10 != (int *)0xc0848c24);
      console_unlock();
      return 0;
    }
  }
  else {
    iVar3 = 0x30;
  }
  __memzero(puVar5,iVar3);
  return 0xfffffff2;
}
