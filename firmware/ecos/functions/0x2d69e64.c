// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d640d2、FUN_ram_02d6693a、FUN_ram_02d6611a、FUN_ram_02d6750e、FUN_ram_02e6869e，使用字符串 "[VCD]: dListHeader=0x%x "，并访问全局量 LAB_ram_02d6a09c，根据条件分支处理。
// 名称：FUN_ram_02d69e64
// 地址：0x2d69e64
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d69e64(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int unaff_gp;
  char local_34;
  char local_33;
  undefined2 local_32;
  int local_30;
  undefined1 auStack_2c [4];
  undefined2 local_28;

  local_30 = 0;
  FUN_ram_02d640d2(&local_34);
  if (local_34 == '\0') {
    return;
  }
  FUN_ram_02d6693a();
  FUN_ram_02d6611a(&local_33);
  if (local_33 == '\x01') {
    pcVar5 = *(code **)(*(int *)(unaff_gp + -0x2558) + 0x34);
    (*pcVar5)(6,0,*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x30),pcVar5);
  }
  FUN_ram_02d6750e(&local_30);
  FUN_ram_02e6869e("[VCD]: dListHeader=0x%x\n",local_30);
  if (local_30 == 0) {
    iVar1 = FUN_ram_02d6957a(1,&local_32);
    if (-1 < iVar1) {
      FUN_ram_02d64b7c(local_32);
      FUN_ram_02d669a6(0);
      iVar1 = *(int *)(unaff_gp + -0x2558);
      if (*(char *)(iVar1 + 3) != '\0') {
        iVar2 = *(int *)(iVar1 + 200);
        if (iVar2 == 8) {
          FUN_ram_02db3744(*(undefined4 *)(iVar1 + 0x60),*(undefined4 *)(iVar1 + 0xcc));
        }
        else if (iVar2 == 0x10) {
          FUN_ram_02db3870(*(undefined4 *)(iVar1 + 0x60),*(undefined4 *)(iVar1 + 0xcc));
        }
        else if (iVar2 == 0x20) {
          FUN_ram_02db399c(*(undefined4 *)(iVar1 + 0x60),*(undefined4 *)(iVar1 + 0xcc));
        }
      }
      goto LAB_ram_02d6a09c;
    }
  }
  else if (local_30 == 0x10) {
    iVar1 = FUN_ram_02d6891e();
    if (iVar1 == 1) goto LAB_ram_02d6a09c;
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 200);
    if ((iVar1 == 0x10) || (iVar1 == 0x40)) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    uVar4 = FUN_ram_02d66d74(uVar3,&local_32);
    if (uVar4 < 2) {
      FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_32,auStack_2c);
      FUN_ram_02d64b7c(local_28);
      FUN_ram_02d68130(auStack_2c);
LAB_ram_02d6a098:
      FUN_ram_02d671ca(auStack_2c,0);
      goto LAB_ram_02d6a09c;
    }
    if (uVar4 == 0xffffffff) {
LAB_ram_02d69faa:
      FUN_ram_02d69e46();
      goto LAB_ram_02d6a09c;
    }
    if (uVar4 != 2) goto LAB_ram_02d6a09c;
  }
  else {
    if (local_30 != 0x18) goto LAB_ram_02d6a09c;
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
    if (*(char *)(iVar1 + 0x1c) == '\0') {
      FUN_ram_02d6bf1a(*(int *)(unaff_gp + -0x2558),*(undefined2 *)(iVar1 + 0x14),auStack_2c);
      FUN_ram_02d64b7c(local_28);
      FUN_ram_02d68130(auStack_2c);
      FUN_ram_02d671ca(auStack_2c,0);
      FUN_ram_02e6869e("[VCD]: Loop Infinite ....\n");
    }
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x44);
    if (1 < *(byte *)(iVar1 + 0x1c)) {
      FUN_ram_02d6bf1a(*(int *)(unaff_gp + -0x2558),*(undefined2 *)(iVar1 + 0x14),auStack_2c);
      FUN_ram_02d64b7c(local_28);
      FUN_ram_02d68130(auStack_2c);
      FUN_ram_02d671ca(auStack_2c,0);
      iVar1 = *(int *)(unaff_gp + -0x2558);
      iVar2 = *(int *)(iVar1 + 0x44);
      *(char *)(iVar2 + 0x1c) = *(char *)(iVar2 + 0x1c) + -1;
      FUN_ram_02e6869e("[VCD]: Loop Play left [%d]\n",*(undefined1 *)(*(int *)(iVar1 + 0x44) + 0x1c)
                      );
      goto LAB_ram_02d6a09c;
    }
    iVar1 = FUN_ram_02d6891e();
    if (iVar1 == 1) goto LAB_ram_02d6a09c;
    iVar1 = FUN_ram_02d66f7e(5,0,&local_32);
    if (iVar1 == 0) {
      FUN_ram_02d6bf1a(*(undefined4 *)(unaff_gp + -0x2558),local_32,auStack_2c);
      FUN_ram_02d64b7c(local_28);
      FUN_ram_02d68130(auStack_2c);
      goto LAB_ram_02d6a098;
    }
    if (iVar1 != 2) {
      if (iVar1 != -1) goto LAB_ram_02d6a09c;
      goto LAB_ram_02d69faa;
    }
  }
  FUN_ram_02d6697a();
LAB_ram_02d6a09c:
  iVar1 = *(int *)(unaff_gp + -0x2558);
  *(undefined4 *)(iVar1 + 200) = 0;
  *(undefined4 *)(iVar1 + 0xcc) = 0;
  return;
}
