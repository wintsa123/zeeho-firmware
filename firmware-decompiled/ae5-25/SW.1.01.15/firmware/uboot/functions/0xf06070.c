// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f58d88、FUN_00f05f88、FUN_00f05c20，使用字符串 "DS0Cfg"，并访问全局量 DAT_00f70bd4，根据条件分支处理。
// 名称：FUN_00f06070
// 地址：0xf06070
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06070(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint local_f0;
  uint local_ec;
  undefined1 auStack_e8 [100];
  undefined1 auStack_84 [100];

  for (puVar5 = &DAT_00f70bd4; puVar5 != &DAT_00f70cb4; puVar5 = puVar5 + 0x70) {
    pcVar8 = "DS0Cfg";
    iVar7 = 0;
    do {
      for (iVar6 = 0; iVar6 < *(int *)(puVar5 + 0x6c); iVar6 = iVar6 + 1) {
        local_ec = 0;
        local_f0 = 0;
        FUN_00f57fa0(auStack_e8,0,100);
        FUN_00f58d88(auStack_e8,&DAT_00f608b8,puVar5,pcVar8 + -100,iVar6);
        iVar1 = FUN_00f05f88(auStack_e8,auStack_84,100);
        if ((0 < iVar1) && (iVar2 = FUN_00f05c20(auStack_e8,&local_f0), iVar2 == 0)) {
          FUN_00f57fa0(auStack_e8,0,100);
          FUN_00f58d88(auStack_e8,&DAT_00f608b8,puVar5,pcVar8,iVar6);
          iVar2 = FUN_00f05c20(auStack_e8,&local_ec);
          if (iVar2 == 0) {
            if (iVar1 - 1U < 6) {
              *(uint *)(*(int *)(puVar5 + 100) * 0x80 + -0x64000000 +
                       (*(int *)(puVar5 + 0x6c) * iVar7 + *(int *)(puVar5 + 0x68) + iVar6) * 4) =
                   local_ec | local_f0 << 0x10;
            }
            else if (iVar1 - 7U < 4) {
              puVar4 = (uint *)(*(int *)(puVar5 + 100) * 0x80 + -0x64000000 +
                               (*(int *)(puVar5 + 0x6c) * iVar7 + *(int *)(puVar5 + 0x68) + iVar6) *
                               4);
              uVar3 = 0;
              do {
                if ((local_f0 >> (uVar3 & 0xff) & 1) != 0) {
                  *puVar4 = local_ec & 1 << (uVar3 & 0xff) | *puVar4;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 != 0x20);
            }
          }
        }
      }
      iVar7 = iVar7 + 1;
      pcVar8 = pcVar8 + 200;
    } while (iVar7 != 5);
  }
  return 0;
}
