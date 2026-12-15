// 功能：依次轮询诊断处理阶段并检查挂起请求，包含 0x8017020 的延后处理。
// 名称：FUN_08017468
// 地址：0x8017468
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08017468(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;

  FUN_08016330();
  FUN_08016358();
  FUN_08017020();
  if (DAT_200008d8 == '\x02') {
    DAT_200008d8 = '\x01';
  }
  puVar4 = &DAT_200008fc;
  bVar1 = false;
  bVar2 = false;
  uVar5 = DAT_200008fc;
  do {
    if ((byte)puVar4[0xc] - 1 < 2) {
      if (*(uint *)(puVar4 + 8) < 5) {
        *(undefined4 *)(puVar4 + 8) = 0;
      }
      else {
        uVar3 = *(uint *)(puVar4 + 8) - 5;
        *(uint *)(puVar4 + 8) = uVar3;
        if (4 < uVar3) goto LAB_080174c4;
      }
      puVar4[0xc] = 0;
      if (2 < (byte)puVar4[4]) {
        puVar4[4] = puVar4[4] - 1;
        bVar2 = true;
      }
      bVar1 = true;
      uVar5 = 0;
    }
LAB_080174c4:
    puVar4 = puVar4 + 0xc;
    if (puVar4 == &DAT_20000914) {
      if (bVar1) {
        DAT_200008fc = uVar5;
      }
      if (bVar2) {
        FUN_08017438();
      }
      return;
    }
  } while( true );
}
