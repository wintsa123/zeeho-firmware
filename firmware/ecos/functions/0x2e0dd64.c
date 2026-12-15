// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0dd3c、FUN_ram_02d114ec、FUN_ram_02d8b4be、FUN_ram_02e0dc3a、FUN_ram_02d12428，操作全局量 LAB_ram_02e0de1a、DAT_ram_02ea9cb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0dd64
// 地址：0x2e0dd64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e0dd64(int param_1,undefined4 *param_2,undefined4 param_3,byte *param_4,undefined4 param_5
                )

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int unaff_gp;

  FUN_ram_02e0dd3c(param_1,0);
  pcVar9 = (code *)*param_2;
  *(undefined4 **)(unaff_gp + -0x1decc) = param_2;
  iVar3 = (*pcVar9)(param_3,param_4,param_5,pcVar9);
  iVar10 = 0;
  do {
    if (iVar3 < 9) {
      uVar5 = 0xffffffda;
LAB_ram_02e0de1a:
      if (*(char *)(param_1 + 0xc9) == '\0') {
        uVar7 = 1;
      }
      else {
        uVar8 = *(uint *)(param_1 + 0x134);
        if (uVar8 == 0) {
          return 0xffffffda;
        }
        uVar6 = (uVar8 >> 1) + *(int *)(param_1 + 8) * 8;
        uVar7 = FUN_ram_02d114ec(uVar6,(uint)(uVar6 < uVar8 >> 1) +
                                       (*(int *)(param_1 + 0xc) << 3 | *(int *)(param_1 + 8) << 0x1d
                                       ),uVar8,0);
      }
      *(undefined4 *)(param_1 + 0x140) = uVar7;
      *(undefined2 *)(param_1 + 0x100) = 0x2001;
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x130);
      iVar3 = FUN_ram_02d8b4be(param_1 + 0x100);
      *(int *)(param_1 + 0x50) = iVar3;
      if (iVar3 == 1) {
        return 0xffffffbc;
      }
      FUN_ram_02e0dd3c(param_1,100);
      return uVar5;
    }
    iVar10 = (uint)*param_4 + iVar10 * 0x100;
    if (((iVar10 == 0x7ffe8001) || (iVar10 == -0xe0ff18)) &&
       (iVar4 = FUN_ram_02e0dc3a(param_4,iVar3), iVar4 == 0)) {
      bVar1 = param_4[5];
      bVar2 = param_4[6];
      *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(&DAT_ram_02ea9cb8 + (bVar1 & 0x3c));
      FUN_ram_02d12428(*(undefined4 *)
                        (&DAT_ram_02ea9c38 + ((uint)(bVar2 >> 5) + (bVar1 & 3) * 8) * 4),0x447a0000)
      ;
      uVar5 = FUN_ram_02d12ae0();
      *(undefined4 *)(param_1 + 0x134) = uVar5;
      uVar5 = 0;
      goto LAB_ram_02e0de1a;
    }
    iVar3 = iVar3 + -1;
    param_4 = param_4 + 1;
  } while( true );
}
