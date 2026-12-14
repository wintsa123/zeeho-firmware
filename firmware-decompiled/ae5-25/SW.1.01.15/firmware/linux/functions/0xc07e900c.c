// 功能：初始化 DRBG 随机数生成器：填充 hmac_sha1 等算法名称并构造 drbg 模板，调用 crypto_register_rngs 注册算法集合，失败时清理注册。
// 名称：drbg_init
// 地址：0xc07e900c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_init(void)

{
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;

  puVar2 = (undefined4 *)&DAT_c0845fa8;
  iVar3 = 0;
  do {
    pcVar4 = "hmac_sha1" + iVar3;
    iVar3 = iVar3 + 0x88;
    *puVar2 = 0x72647473;
    *(undefined2 *)(puVar2 + 1) = 0x676e;
    puVar2[0x10] = 0x67627264;
    puVar2[0x11] = 0x5f72705f;
    sVar1 = strlen(pcVar4);
    mmiocpy(puVar2 + 0x12,pcVar4,sVar1);
    puVar2[-2] = DAT_c081c28c;
    puVar2[-0x1a] = 0xc051140d;
    DAT_c081c28c = DAT_c081c28c + 1;
    puVar2[-0x19] = 0xc05115a1;
    puVar2[-0x18] = 0xc0510f29;
    puVar2[0x2d] = 0;
    puVar2[-0x17] = 0;
    puVar2[0x2a] = 0xc051152d;
    puVar2[0x2b] = 0xc051185d;
    puVar2[-4] = 0x98;
    puVar2 = puVar2 + 0x50;
  } while (iVar3 != 0x220);
  puVar2 = (undefined4 *)&DAT_c08464a8;
  iVar3 = 0;
  do {
    pcVar4 = "hmac_sha1" + iVar3;
    iVar3 = iVar3 + 0x88;
    *puVar2 = 0x72647473;
    *(undefined2 *)(puVar2 + 1) = 0x676e;
    builtin_strncpy((char *)(puVar2 + 0x10),"drbg",4);
    builtin_strncpy((char *)(puVar2 + 0x11),"_nop",4);
    *(char *)((int)(puVar2 + 0x12) + 0) = 'r';
    *(char *)((int)(puVar2 + 0x12) + 1) = '_';
    sVar1 = strlen(pcVar4);
    mmiocpy((undefined1 *)((int)puVar2 + 0x4a),pcVar4,sVar1);
    puVar2[0x2d] = 0;
    puVar2[-0x18] = 0xc0510f29;
    puVar2[-0x17] = 0;
    puVar2[-2] = DAT_c081c28c;
    DAT_c081c28c = DAT_c081c28c + 1;
    puVar2[-4] = 0x98;
    puVar2[0x2b] = 0xc051185d;
    puVar2[0x2a] = 0xc051152d;
    puVar2[-0x1a] = 0xc051140d;
    puVar2[-0x19] = 0xc05115a1;
    puVar2 = puVar2 + 0x50;
  } while (iVar3 != 0x220);
  crypto_register_rngs(&DAT_c0845f40,8);
  return;
}
