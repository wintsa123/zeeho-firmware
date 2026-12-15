// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e07750、FUN_ram_02e07792、FUN_ram_02e07a92、FUN_ram_02e07942、FUN_ram_02e07912，使用字符串 " set to %x "，并访问全局量 LAB_ram_02e03cb4，根据条件分支处理。
// 名称：FUN_ram_02e03c1c
// 地址：0x2e03c1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e03c1c(int param_1,int param_2,int *param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort local_3c;
  ushort local_3a;
  uint local_38;
  uint local_34;

  uVar2 = (*(undefined4 **)(param_1 + 0x17c))[1];
  uVar5 = **(undefined4 **)(param_1 + 0x17c);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  FUN_ram_02e07750(uVar2,*(undefined4 *)(param_2 + 8));
  FUN_ram_02e07792(uVar2,0x14);
  iVar4 = *(int *)(param_2 + 0x18);
  if (iVar4 != 0) {
    puVar1 = (uint *)FUN_ram_02e07a92(uVar5,0x14);
    if (puVar1 != (uint *)0x0) {
      FUN_ram_02e07942(&local_3c,1,uVar2);
      if (local_3c != 0) goto LAB_ram_02e03cb4;
      FUN_ram_02e07912(puVar1,1,uVar2);
      FUN_ram_02e07912(puVar1 + 2,1,uVar2);
      local_34 = puVar1[2];
LAB_ram_02e03caa:
      FUN_ram_02e07792(uVar2,4);
LAB_ram_02e03cb4:
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 < 1) {
          puVar1[1] = *(uint *)(param_1 + 0x134);
          FUN_ram_02e07750(uVar2,local_34);
          FUN_ram_02e6869e("\n set to %x \n",local_34);
          while (FUN_ram_02e07942(&local_3c,1,uVar2), local_3c < 2) {
            local_3a = 0;
            FUN_ram_02e07942(&local_3a,1,uVar2);
            FUN_ram_02e07792(uVar2,local_3a - 4);
          }
          iVar4 = FUN_ram_02e076d4(uVar2);
          puVar1[3] = iVar4 - 2;
          FUN_ram_02e6869e("\n find end %x\n");
          iVar4 = *param_3;
          if (*param_3 == 0) {
            *param_3 = (int)puVar1;
            puVar1[4] = 0;
            return 0;
          }
          while (*(int *)(iVar4 + 0x10) != 0) {
            iVar4 = *(int *)(iVar4 + 0x10);
          }
          *(uint **)(iVar4 + 0x10) = puVar1;
          puVar1[4] = 0;
          return 0;
        }
        FUN_ram_02e07942(&local_3c,1,uVar2);
      } while (local_3c != 0);
      FUN_ram_02e07912(&local_38,1,uVar2);
      if (param_4 == 1) {
        if (local_38 <= *puVar1 + 5000) goto LAB_ram_02e03d6c;
        iVar3 = *(int *)(param_1 + 0x1a0);
        if (iVar3 != 0) goto LAB_ram_02e03d10;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x1a0);
        if (iVar3 == 0) {
          if (local_38 <= *puVar1 + 5000) goto LAB_ram_02e03d6c;
        }
        else {
          if (local_38 <= *(uint *)(iVar3 + 4)) goto LAB_ram_02e03d6c;
LAB_ram_02e03d10:
          *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar3 + 0x10);
        }
      }
      FUN_ram_02e07912(&local_34,1,uVar2);
      FUN_ram_02e07792(uVar2,4);
      iVar3 = *param_3;
      puVar1[1] = local_38;
      puVar1[3] = local_34;
      if (iVar3 == 0) {
        *param_3 = (int)puVar1;
        puVar1[4] = 0;
      }
      else {
        while (*(int *)(iVar3 + 0x10) != 0) {
          iVar3 = *(int *)(iVar3 + 0x10);
        }
        *(uint **)(iVar3 + 0x10) = puVar1;
        puVar1[4] = 0;
      }
      puVar1 = (uint *)FUN_ram_02e07a92(uVar5,0x14);
      if (puVar1 == (uint *)0x0) goto LAB_ram_02e03c66;
      *puVar1 = local_38;
      puVar1[2] = local_34;
      goto LAB_ram_02e03cb4;
    }
LAB_ram_02e03c66:
    FUN_ram_02e6869e("\n-=ERROR=- malloc error\n");
  }
  return 0xffffffec;
LAB_ram_02e03d6c:
  FUN_ram_02e07912(&local_34,1,uVar2);
  goto LAB_ram_02e03caa;
}
